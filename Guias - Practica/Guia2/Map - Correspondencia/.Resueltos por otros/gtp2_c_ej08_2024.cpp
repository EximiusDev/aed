#include <iostream>
#include <list>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

void genera_componente_conexa(map<int,list<int>>& G, list<int>& visitados, int nodo, list<int>& componente_actual)
{
	visitados.push_back(nodo); 
	componente_actual.push_back(nodo);
	///iterar en los adyacentes no visitado de nodo
	///si llegamos a alguno visitado -> recursión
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
		graph2dot(G);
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
	
