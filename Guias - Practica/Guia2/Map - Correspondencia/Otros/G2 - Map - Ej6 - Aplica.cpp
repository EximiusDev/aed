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
6) Aplica. Escribir una funcion void apply_map(list<int> &L, map<int,int> &M,
list<int> &ML) que, dada una lista L y una correspondencia M retorna por ML una lista con los
resultados de aplicar M a los elementos de L. Si algun elemento de L no esta en el dominio de M,
entonces el elemento correspondiente de ML no es incluido. Por ejemplo, si
L = (1,2,3,4,5,6,7,1,2,3) y M= {(1,2),(2,3),(3,4),(4,5),(7,8)}, entonces, despues de
hacer apply_map(L,M,ML), debe quedar ML = {(2,3,4,5,8,2,3,4)}.
*/
void apply_map(list<int> &L, map<int,int> &M, list<int> &ML){ /// IMPLEMENTACION MIA
	for(auto it_List = L.begin(); it_List != L.end(); it_List++){
		
		//for(auto it_Map = M.begin(); it_Map != M.end(); it_Map++){
			//if(it_Map->second == *it_List) ML.push_back(*it_List); // no es lo que tiene que hacer
		//}
		auto it_Mp = M.find(*it_List);
		if(it_Mp != M.end() )  ML.push_back(it_Mp->second); 
		
	}
}
int main() {
	/*
	list<int> L = {1,2,3,4,7,8,2};
	map<int,int> M= {{1,2}, {3,5}, {8,20}};
	*/
	// cout<<"true"<<endl;
	
	
	
	map<int,int> M = {{1,2},{2,3},{3,4},{4,5},{7,8}};	list<int> L = {1,2,3,4,5,6,7,1,2,3};	list<int> ML;	apply_map(L,M,ML);
	
	show_map(M);
	cout<<endl;
	show_list(L);
	cout<<endl;
	
	show_list(ML);
	
	return 0;
}

