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

void list2map(map<int,int> &M, list<int> &Keys, list<int> &Vals){ /// Implementacion MIA
	//auto itMap = M.begin();
	auto itVal = Vals.begin();
	int cont = 0;
	for(auto it = Keys.begin(); it != Keys.end(); it++){
		if(cont < Vals.size() ) M[*it] = *itVal;
		else M[*it] = 0;
		
		//itMap++;
		itVal++;
		cont++;
	}
}
	/*
	void list2map(map<int,int> &M,list<int> &Keys, list<int> &Vals){ /// De SANDRO		auto it1=Vals.begin();		for( list<int>::iterator it=Keys.begin(); it!=Keys.end(); ++it ) { 			if(it1==Vals.end()){				M[*it]=0;			}else{				M[*it]=*it1;				it1++;			}		}					}
//	*/
/*
	void list2map(map<int, int> &M, list<int> &Keys, list<int> &Vals) { /// DE Martin Guzman		auto itK = Keys.begin();		auto itV = Vals.begin();				while (itK != Keys.end()) {			if (itV == Vals.end())				M[*itK] = 0;			else {				M[*itK] = *itV;				itV++;			}			itK++;		}	}
	
//	*/
	
int main(void)
{
	/*
	list<int> L1, L2;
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
	
	list2map(M, K, V);
	
	show_map(M);
	
	//map2list(M,L1,L2);
	
	show_list(K);
	show_list(V);
}
