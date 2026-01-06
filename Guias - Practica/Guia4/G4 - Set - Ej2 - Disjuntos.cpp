#include <iostream>
#include <set>

#include <vector>
using namespace std;

void show_set(set<int> A)
{
	cout << "{ ";
	for (auto i:A)
	{
		cout << i <<" ";		
	}
	cout << "}" << endl;
}

//version simple pero no eficiente
// O(n) = n log n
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
	2) Disjuntos. Escribir una funci´on predicado bool disjuntos(vector<set<T>>&v) que verifica si
	todos los conjuntos Ai dentro del vector de conjuntos v son disjuntos de a pares, esto es: si
	Ai != Aj entonces Ai n	Aj = @.
*/
template<typename T>
bool disjuntos(vector<set<T>>&v){
	// set_intersection(A,B,C);
	
	for(auto it_v_i = v.begin(); it_v_i != v.end(); it_v_i++ ) { 
		set<T> A = *it_v_i;
		for(auto it_v_j = next(it_v_i); it_v_j != v.end(); it_v_j++ ) { 
			set<T> B = *it_v_j, C;
			set_intersection(A,B,C);
			//show_set(C); // testeo
			if( !C.empty() )return false;
		}
	}
	
	
	return true;
}
	
int main()
{
	
	vector<set<int>> V {{1,2,3,4}, {5,6,7}, {7,8}}; // 7 se repite
	bool disjun = disjuntos(V);
	cout<<endl;
	cout << disjun;	
	
	return 0;
}
