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
	ML.clear();
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		for(auto it_M = M.begin(); it_M != M.end(); it_M++){
			if(*it_L == it_M->first) ML.push_back(it_M->second);
		}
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



/*
void apply_map(list<int> &L, map<int,int> &M, list<int> &ML){ // DE Juan Martin Boscovich		auto it = L.begin();		while(it!= L.end()){		if(M.find(*it) != M.end()){			auto it2 = M.find(*it);			*it = it2->second;			ML.push_back(*it);		}		it++;	}	}
*/
/*	// DE	Martin Guzman 19:49
void apply_map(list<int> &L, map<int, int> &M, list<int> &ML) {	for (auto itL = L.begin(); itL != L.end(); itL++) {		if (M.find(*itL) != M.end()) {			ML.push_back(M[*itL]);		}	}}

*/


