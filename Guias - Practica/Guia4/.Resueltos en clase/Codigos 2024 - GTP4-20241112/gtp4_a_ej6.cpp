#include <iostream>
#include <set>
#include <vector>

using namespace std;

void show_set(set<int> A) {
	cout<<"{ ";
	for(auto i:A) {
		cout<<i<<" ";
	}
	cout<<"}"<<endl;
}

/// TAD Conjunto
/// operator* = dereferenciacion
/// operator->
/// begin(), end()
/// clear()
/// size()
/// iterator = insert(int)
/// erase(iterator p)
/// erase(int)
/// find(int)

template<typename T>
	void set_diferencia(set<T> &A, set<T> &B, set<T> &C){
	typename set<T>::iterator pa=A.begin(), pb=B.begin(), pc=C.begin();
	
	while(pa!=A.end() && pb!=B.end()){
		
		if(*pa<*pb){
			pc =C.insert(pc,*pa);
			pa++;pc++;
		}else if(*pa==*pb){
			pa++;pb++;
		}else {
			pb++;
		}
		
	}
	while(pa!=A.end()){
		pc=C.insert(pc,*pa);
		pa++;pc++;
	}
}

void Interseccion(set<int> &A, set<int> &B, set<int> &C){
	
	set<int>::iterator itA = A.begin();
	set<int>::iterator itB = B.begin();
	while(itA!=A.end() && itB!=B.end()){
		
		if((*itA)<(*itB)) ++itA;
		else if((*itB)<(*itA)) ++itB;
		else{
			C.insert(*itA);
			++itA; ++itB;
		}
	}
}

void Diferencia(set<int> &A, set<int> &B, set<int> &C){
	
	set<int>::iterator itA = A.begin();
	set<int>::iterator itB = B.begin();
	while(itA!=A.end() && itB!=B.end()){
		
		if((*itA)<(*itB)){
			C.insert(*itA);
			++itA;
		} 
		else if((*itB)<(*itA)) ++itB;
		else {
			++itA; ++itB;
		}
		
	}
	
	while(itA!=A.end()){
		C.insert(*itA);
		++itA;
	}
}
	
	bool sonIguales(set<int> &A, set<int> &B){
		
		set<int> temp;
		Diferencia(A,B,temp);
		if(temp.empty()) return true;
		return false;
	}

bool is_subset(set<int> &A, set<int> &B)
	{
		set<int> temp;
		Interseccion(A,B,temp);
		if(temp.empty()) {
			return false;			
		}
		if(!sonIguales(B,temp)) {						
			return false;
		}
		return true;
	}
	
/// A is subset of B

int includes_all(vector<set<int>> &setv){
	
	int posicion = -1;
	
	for(vector<set<int>>::iterator it1 = setv.begin(); it1 != setv.end(); ++it1){
		
		bool esUniversal = true;
		posicion++;
		
		for(vector<set<int>>::iterator it2 = setv.begin(); it2 != setv.end(); ++it2){
			
			if(it1==it2) continue;
			if((*it2).empty()) continue;			
			
			/// A int B == A -> A subset B
			esUniversal = is_subset(*it1,*it2);
			
			if (!esUniversal) break;

		}
		
		if(esUniversal) return posicion;
	}
	return -1;
}

	
bool is_include(set<int> &A, set<int> &B){
	set<int> C;
	set_diferencia(A,B,C);
	if(C.empty()) return true;	
	return false;
}
	int includes_all_tomas(vector<set<int>> &V){
		
		int n=V.size();
		
		for(int i=0;i<n;i++) { 
			int aux=0;
			for (int j = 0; j < n; j++) {
				if (i != j && is_include(V[j], V[i])) {
					aux++;
				}
			}
			
			if (aux == n - 1) {
				return i;
			}
		}
		
		return -1;
	}	


int main()
{
	set<int> A = {2,3,4};
	set<int> B = {2,3,4};			
	set<int> C = {1,2,4};
	set<int> D = {2,4};
	set<int> E = {};
	
	set<int> Z = {1,2,3,4};
	
	vector<set<int>> V{A,B,C,C,D,E};
	cout << includes_all_tomas(V);
	
	return 0;
}
