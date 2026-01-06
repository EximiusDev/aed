#include <iostream>
#include <list>
#include <map>
#include <algorithm>

using namespace std;


void genera_componente_conexa(map<int,list<int>>& G, list<int>& visitados,
							  int nodo, list<int>& componente_actual) {
	visitados.push_back(nodo); 
	componente_actual.push_back(nodo);
	///iterar en los adyacentes no visitado de nodo
	///si llegamos a alguno visitado -> recursi�n

	for (auto &vecino:G[nodo]) {
		if (find(visitados.begin(), visitados.end(), vecino) == visitados.end()) {
			genera_componente_conexa(G, visitados, vecino, componente_actual);
		}
	}
}

list<list<int>> compConexas(map<int,list<int>>& G){
	list<list<int>> CC;
	
	list<int> visitados; ///ya incorporados a una cc
	
	while(visitados.size() < G.size())
	///buscar algun nodo no visitados
	{	
	///si no encuentro -> fin
	/// si encuentro:
	list<int> componente_actual;
	genera_componente_conexa(G, visitados, visitados.size(), componente_actual);
	/// ---
	/// lo agrego a una nueva componente conexa 
	/// hago recursion en sus nodos adyacentes
	/// (agregos los adyacentes a la misma cc)
	/// ---
	CC.push_back(componente_actual);
	}
	return CC;
}
	
	int main() {		
		map<int,list<int>> G={
			{0,{1}},
		{1,{0,3,4}},
			{2,{3}},
		{3,{1,2}},
			{4,{1}},
		{5,{6}},
			{6,{5,7}},
		{7,{6}}
		};
		list<list<int>> CC = compConexas(G);
		
		///{{0,1,2,3,4},{5,6,7}} n=8
		/// G -> n=8
		
		cout<<"Componentes conexas: "<<endl;
		for(auto cc : CC){
			cout<<"( ";
			for(auto x : cc){
				cout<<x<<" ";
			}
			cout<<")"<<endl;
		}
		
		return 0;
	}
	
