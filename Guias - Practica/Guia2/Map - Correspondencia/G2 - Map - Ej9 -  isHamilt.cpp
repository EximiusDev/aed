#include <iostream>
#include <list>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

/*
9) isHamilt. Dado un grafo map<int, list<int> >G y una lista de vertices list<int> L determinar
si L es un camino hamiltoniano en G.
*/

/// isHamilt. Dado un grafo map<int, list<int> >G y una lista de vertices list<int> L determinar
/// si L es un camino hamiltoniano en G.
/*
bool is_hamilt(map<int,list<int>>& G, list<int>& L) {
	/// def. un camino es Hamiltoniano si pasa por todos los nodos 
	/// del grafo una sola vez (sin repeticiones)
	
	
	
	
	return true;
}*/

bool es_vecino(list<int>& L, int nodo) {
	for(auto it = L.begin(); it != L.end(); it++){
		if(*it == nodo) return true;
	}
	return false;
}
bool es_camino(map<int,list<int>> G, list<int> &L) {
	/// es camino
	//auto it_L = L.begin();
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if( G.find(*it_L) != G.end() ){

			if( next(it_L) == L.end() ){
				if(! es_vecino( (G[*it_L]) , *(prev(it_L)) )) return false;
			}
			else
			   // if(! es_vecino( (G[*it_L]) , *(next(it_L)) )) return false;
			   if(! es_vecino( G.find(*it_L)->second , *next(it_L) )) return false;
		}
		else return false;
	}
	
	return true;
}

bool is_hamilt(map<int,list<int>>& G, list<int>& L) {
	/// def. un camino es Hamiltoniano si pasa por todos los nodos 
	/// del grafo una sola vez (sin repeticiones)
	
	///Reviso el tamaño
	if(L.size() != G.size() ) return false;
	
	/// nodos repetidos
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		for(auto it_L2 = next(it_L); it_L2 != L.end(); it_L2++){
			if(*it_L == *it_L2) return false;
		}
	}
	/// es_camino
	if( ! es_camino(G,L) )return false;
	else return true;
}
// */
/*
bool is_hamilt(map<int,list<int>>& G, list<int>& L) {
	/// def. un camino es Hamiltoniano si pasa por todos los nodos 
	/// del grafo una sola vez (sin repeticiones)
	
	if(L.size() != G.size() ) return false;
	
	map<int,list<int>> G1 = G;
	
	/// REPITE ES CAMINO
	
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		auto it_nodo = G1.find(*it_L);
		if( it_nodo != G1.end() ){
			
			//cout<<"#";
			if( next(it_L) == L.end() ){
				if(! es_vecino( it_nodo->second , *(prev(it_L)) )) return false;
			}
			else{
			   // if(! es_vecino( it_nodo->second , *(next(it_L)) )) return false;
			   if(! es_vecino( G1.find(*it_L)->second , *next(it_L) )) return false;
			}
			G1.erase(it_nodo); /// UNICA DIFERENCIA CON es_camino
		}
		else return false;
	}
	
	return true;
}
// */
 
int main(int argc, char *argv[]) {
	map<int, list<int>> G = {
		{1, {2,6}},
		{2, {1,3,4,5}},
		{3, {2,5,7}},
		{4, {2,6}},
		{5, {2,3}},
		{6, {1,4,7}},
		{7, {3,6}}
	};
	list<int> LH = {1,6,4,2,5,3,7};
	cout<< "LH es camino hamiltoniano? "<< is_hamilt(G,LH)<<endl;
	// 0 es falso
	// 1 es verdadero
	
	graph2dot(G);
	
	return 0;
}
/*
García Agustín 19:11
	bool is_hamilt(map<int,list<int>>& G, list<int>& L) {		for (auto &x:L){		if (count(L.begin(),L.end(),x)>1) return false;	}		if(es_camino(G,L) and L.size()==G.size()) return true;		return false;}
*/
/*
Gino Pighin 19:12
	bool vertices_rep(list<int> &L){	auto it1 = L.begin();	while(it1 != L.end()){		auto it2 = next(it1);		while(it2 != L.end()){			if(*it2 == *it1){				return true;			}else{				it2++;			}		}		it1++;	}	return false;}	bool is_hamilt(map<int,list<int>>& G, list<int>& L) {	return (es_camino(G,L) && !vertices_rep(L));}
	//me olvide de la condición de que sean iguales los size
*/
