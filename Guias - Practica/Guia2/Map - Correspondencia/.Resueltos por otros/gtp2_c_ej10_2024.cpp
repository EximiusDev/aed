#include <iostream>
#include <list>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

typedef map<int,list<int>> graph;
//
//void distancia(graph &G, map<int,list<int>> &D, int nodo, int n)
//{
//	///incorporo nodo a D (si no esta en las capas n-1 y n-2
//	if (n == 0)
//	{
//		D[n].pushback(nodo);	
//		for (auto &vecino:G[nodo]) {		
//			distancia(G, D, vecino, n+1);
//	}
//	else (if n == 1)
//	{
//		D[n].pushback(nodo);
//		for (auto &vecino:G[nodo]) {		
//			if (vecino != *(D[0].begin())) {
//			distancia(G, D, vecino, n+1);
//		}
//	}
//	else
//	{
//		/// agregar nodo a D[n] siempre que no este en D[n-1] ni D[n-2]			
//	for (auto &vecino:G[nodo]) {		
//		if (find(D[n-1].begin(), D[n-1].end(), vecino) == D[n-1].end() and
//			find(D[n-2].begin(), D[n-2].end(), vecino) == D[n-2].end())
//			distancia(G, D, vecino, n+1);
//		}
//	}
//	}	
//}



/////////////////////////
bool estaEnCapasAnteriores(map<int, list<int>>& D, int nodo){
	for(auto &capa : D){
		if (find(capa.second.begin(), capa.second.end(), nodo) != capa.second.end()) {
			return true;  
		}
	}
	return false;  
}
	
	
	
	
	void distancia(graph &G,map<int,list<int>>&D,int nodo, int n){
		//incorporo nodo a D (si no esta en las capas n-1 y n-2)
		//recursion en los vecinos de nodo
		//for vecino:G[nodo]
		//distancia(G,D,vecino,n+1)
		
		if (estaEnCapasAnteriores(D, nodo)){
			return;
		}
		
		D[n].push_back(nodo);
		
		for (int vecino : G[nodo]) {
			if (!estaEnCapasAnteriores(D, vecino)) {
				distancia(G, D, vecino, n + 1);
			}
		}
		
	}
		
map<int, list<int>> distancia_wrapper(graph &G, int nodo_inicial)
{
	/// Estructura de capas, donde se incluyen los nodos a distancia key
	map<int,list<int>> D;
	int dist = 0;	
	distancia(G,D, nodo_inicial, dist);	
	return D;
}

int main() {
	graph G={
		{0,{1}},
	{1,{0,3,4,5}},
		{2,{3}},
	{3,{1,2}},
		{4,{1}},
	{5,{6,1}},
		{6,{5,7}},
	{7,{6}}
	};
	graph2dot(G);
	
	/// D: key-> distancia hasta el nodo seleccionado
	/// D[key]: lista de nodos a distancia key
		
	map<int,list<int>> D = distancia_wrapper(G,7);
	
	
	cout << "Capas de distancia desde el nodo 0:" << endl;
	for (auto& capa : D) {
		cout << "Distancia " << capa.first << ": ";
		for (int nodo : capa.second) {
			cout << nodo << " ";
		}
		cout << endl;
	}
	return 0;
}







