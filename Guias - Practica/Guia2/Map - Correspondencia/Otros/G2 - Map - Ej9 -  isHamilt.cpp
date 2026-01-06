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

bool es_vecino(list<int>& L, int nodo) {
	
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if( *it_L == nodo) return true;
	}
	
	return false;
}

/// isHamilt. Dado un grafo map<int, list<int> >G y una lista de vertices list<int> L determinar
/// si L es un camino hamiltoniano en G.
bool is_hamilt(map<int,list<int>>& G, list<int>& L) {
	/// def. un camino es Hamiltoniano si pasa por todos los nodos 
	/// del grafo una sola vez (sin repeticiones)
	
	//Reviso el tamaño
	if(L.size() != G.size() ) return false; // en vez de poner una lista de visitados
	//puedo revisar el tamaño porque L tiene que visitar TODOS los nodos una vez
	
	list<int>visitados;
	
	for(auto it_L = L.begin();  it_L != prev(L.end()); it_L++){
		auto it_G = G.find(*it_L);
		if( it_G == G.end() ) return false;
		else{
			if(! es_vecino(it_G->second, *next(it_L) ) ) return false;
		}
		if( es_vecino(visitados, *it_L ) ) return false;
		visitados.push_back(*it_L);
	}
	if( es_vecino(visitados, *prev(L.end()) ) ) return false;
	
	return true;
}
 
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
	//list<int> LH = {1,6,4,2};
	cout<< "LH es camino hamiltoniano? "<< is_hamilt(G,LH)<<endl;
	graph2dot(G);
	return 0;
}
