#include <iostream>
#include <list>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

void genera_componente_conexa(map<int,list<int>>& G, list<int>& visitados,
							  int nodo, list<int>& componente_actual) {
	visitados.push_back(nodo); 
	componente_actual.push_back(nodo);
	///iterar en los adyacentes no visitado de nodo
	///si llegamos a alguno visitado -> recursi\ufffdn
	
	cout << "Nodo actual: " << nodo << endl;
	
	for (auto &vecino:G[nodo]) {		
		if (find(visitados.begin(), visitados.end(), vecino) == visitados.end()) {
			genera_componente_conexa(G, visitados, vecino, componente_actual);
		}
	}
}

  list<list<int>> compConexas(map<int,list<int>>& G){
	  list<list<int>> CC;
	  list<int> visitados;	  
	  
	  map<int,list<int>>::iterator it_G = G.begin();
	  
	  while(visitados.size() < G.size()){
		  
		  if(it_G == G.end())it_G = G.begin();
		  
		  if(find(visitados.begin(),visitados.end(),it_G ->first) == visitados.end()){
			  list<int> componente_actual;
			  genera_componente_conexa(G,visitados,it_G ->first,componente_actual);
			  CC.push_back(componente_actual);
		  }
		  
		  it_G++;
	  }
	  
	  return CC;
  }  
  
	int main() {		
		map<int,list<int>> G={
			{0,{5}},
		{5,{0,3,1}},
			{2,{3}},
		{3,{5,2}},
			{1,{5}},
		{6,{4}},
			{4,{6,7}},
		{7,{4}}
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
	
