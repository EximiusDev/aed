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
template<typename W>
void set_intersection(set<W> &A, set<W> &B, set<W> &C){
	//void set_intersection(set<int> &A, set<int> &B, set<int> &C){
	set<int>::iterator it_A = A.begin();
	set<int>::iterator it_B = B.begin();
	while(it_A != A.end() and it_B != B.end() ){
		
		if(*it_A == *it_B){
			C.insert(C.end(), *it_A ); //C.insert(*it_A);
			it_A++;
			it_B++;
		}
		else if(*it_A < *it_B){
			//C.insert(*it_A);
			it_A++;
		}
		else if(*it_A > *it_B){
			//C.insert(*it_B);
			it_B++;
		}
	}
}
/*
6) IncluyeTodo. Dados n conjuntos A0, A1, ... An 1 determinar si alguno de ellos (digamos Aj)
incluye a todos los otros. Es decir Aj Ak para todo k. En ese caso, retornar el indice j, si no
retornar 1. Signatura: int includes_all(vector< set<int> > &setv).
*/
	
	/*
bool incluye_todo(set<int> &A, set<int> &B){
	
}
bool todo_incluido(set<int> &A, set<int> &B){
	
}
	*/

int includes_all(vector<set<int>> &setv){
	bool incluye = false;
	//bool incluido = false;
	for(unsigned int j=0;j<setv.size() ;j++) { 
		for(unsigned int i=0;i<setv.size() ;i++) { 
			set<int> intersec;
			set_intersection( setv[j], setv[i], intersec);
			
			//cout<<j<<" "<<i<<" - ";
			
			if(intersec.size() == setv[i].size() ) incluye = true;
			//else if (intersec.size() == setv[j].size() ) incluido = true;
			else{
				incluye = false;
				//incluido = false;
				//cout<<"false ";
				break;
			}
		}
		if(incluye) return j;
		/// if( !incluye) ?????????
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
	
	vector<set<int>> V{A,B,C,C,D,E}; // -1
	//vector<set<int>> V{A,B,C,Z,C,D,E}; // 3
	//cout << includes_all_tomas(V);
	cout << includes_all(V);
	
	return 0;
}
