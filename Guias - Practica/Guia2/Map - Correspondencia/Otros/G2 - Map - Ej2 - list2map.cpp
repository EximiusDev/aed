#include <iostream>
#include <map>
#include <list>
using namespace std;
void show_map(map<int,int> &M)
{
	cout<<"M={"<<endl;
	for(typename map<int,int>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]="<<(*it).second<<endl;
	}
	cout<<"}"<<endl;
}

void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

/*
2) list2map. Escribir una funcion que dadas las listas de claves (k1,k2,k3, ...) y valores
(v1,v2,v3, ...) retorna el map M con las asignaciones correspondientes
{ k1->v1, k2->v2, k3->v3, ...}. Utilice la signatura void list2map(map<int,int> &M,
list<int> &Keys, list<int> &Vals). Nota: si hay claves repetidas, solo debe quedar la
asignacion correspondiente a la ultima clave en la lista. Si hay menos valores que claves utilizar
cero como valor. Si hay mas valores que claves, ignorarlos.
*/

void list2map(map<int,int> &M, list<int> &Keys, list<int> &Vals){
	//list<int>::iterator it_key = Keys.begin();
	auto it_Vals = Vals.begin();
	
	for(auto it_key = Keys.begin(); it_key != Keys.end(); it_key++ ){
		
		if( it_Vals != Vals.end() ){
			M[*it_key] = *it_Vals;
			it_Vals++;
		}
		else M[*it_key] = 0;
		
	}
	
}

int main(void)
{
	list<int> L1, L2;
	/*
	map<int,int> M = {
		{1,2},
		{2,3},
		{3,4},
		{4,5},
		{7,8}
	};	*/
	
	list<int> K = {1,2,3,4,7,8,2};
	list<int> V={3,5,6,9};
	map<int,int> M;
	
	show_list(K);
	show_list(V);
	
	//show_map(M);
	
	list2map(M,K,V);
	
	show_map(M);
	/*
	show_list(L1);
	show_list(L2);
	*/
}
