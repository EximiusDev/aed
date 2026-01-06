#include <iostream>
#include <map>
#include <list>
#include <graphviz.hpp>

using namespace aed;
using namespace std;

void show_map(map<int,list<int>> &M)
{
	cout<<"M={"<<endl;
	for(typename map<int,list<int>>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]=";
		list<int>::iterator itList = (*it).second.begin();
			while (itList != (*it).second.end())
			{
				cout << *itList <<", ";		
				itList++;
			}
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
7) Camino. Implemente la funcion bool es_camino(map<int,list<int>> G, list<int> &L) que
recibe una lista L y determina si es o no camino en el grafo G. El grafo se representa como un
mapa que relaciona cada vertice (clave) con la lista de sus vertices adyacentes (valor).
*/

bool es_vecino(list<int>& L, int nodo) {
	
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if( *it_L == nodo) return true;
	}
	
	return false;
}

bool es_camino(map<int,list<int>> G, list<int> &L) {
	// es camino si el nodo o vertice (o elemento de la lista) adyacente es vecino del nodo actual 
	//(es decir, el sig valor de la lista L, esta en la lista de G de nodos o vertices adyacentes asociada a la clave de G del valor actual de L)
	
	// para toda la lista L ver si el sig elemento es vecino del anterior hasta n-1
	// para eso tomo el iterador de L y lo busco como clave en G y veo si el sig elemento de la lista de L esta en los vertices asociados de G
	
	for(auto it_L = L.begin(); it_L != prev( L.end() ); it_L++){
		
		auto it_G = G.find( *next(it_L) );
		
		if (it_G != G.end() ){
			if (! es_vecino( it_G->second , *it_L ) ) return false; // if (! es_vecino( it_G[*it_L] , *it_L ) )
		}
		else return false;
		//cout<<"valor de L "<<*it_L<<" valor de next L "<<*next(it_L)<<" valor de G"<<it_G->first<<endl; 
	}
	
	return true;
}


int main(void)
{	
	map<int, list<int>> G = {
		{1, {2,6}},
		{2, {1,3,4,5}},
		{3, {2,5,7}},
		{4, {2,6}},
		{5, {2,3}},
		{6, {1,4,7}},
		{7, {3,6}}
	};
	
	
	graph2dot(G);
	
	list<int> L = {1,2,3,5,3};
	show_list(L);
	cout<<"L es camino? "<< es_camino(G,L);
	cout<<endl;
	
	list<int> L1 = {1,2,3,5,4};
	show_list(L1);
	cout<<"L1 es camino? "<< es_camino(G,L1);
	cout<<endl;
	
	list<int> L2 = {1,2,3,5,9};
	show_list(L2);
	cout<<"L1 es camino? "<< es_camino(G,L2);
	cout<<endl;
}
