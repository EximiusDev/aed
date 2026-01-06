#include <iostream>
#include <list>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

/*
8) CompConexa. Dado un grafo como map<int,list<int>> G encontrar los subconjuntos del mismo
list<list<int>> D que estan desconectados, es decir, los conjuntos de vertices de cada una de las
componentes conexas. Por ejemplo, si G={1->{2},2->{1},3->{4},4->{3}}, entonces debe
retornar D=({1,2},{3,4}). La signatura de la funcion a implementar es
void comp_conexas(map<int,list<int>> &G, list<list<int>> &D).
*/

void genera_componente_conexa(map<int,list<int>>& G, list<int>& visitados, int nodo, list<int>& componente_actual)
{
	if( find(visitados.begin(), visitados.end(), nodo) == visitados.end() ){
		visitados.push_back(nodo); 
		componente_actual.push_back(nodo);
	}
	//cout<<"nodo "<<nodo;
	///iterar en los adyacentes no visitado de nodo
	///si llegamos a alguno visitado -> recursión
	for(auto vecino: G[nodo]){
		cout<<"nodo "<<nodo;
		///si no fue visitados
		if( find(visitados.begin(), visitados.end(), vecino) == visitados.end() ){
			genera_componente_conexa(G, visitados, vecino, componente_actual);
		}
	}
}

list<list<int>> compConexas(map<int,list<int>>& G){
	list<list<int>> CC; // componentesConexas
	
	list<int> visitados;
	
	
	/*
	while(visitados.size() < G.size() ){
		for(auto it_Nodo = G.begin(); it_Nodo != G.end(); it_Nodo++){
			visitados.push_back
		}
	}
	*/
	//visitados.push_back(G.begin()->first); 
	//list<int> L;
	//L.push_back(G.begin()->first);
	//show_list(visitados);
	//cout<<endl;
	auto it_Nodo = G.begin();
	
	while(visitados.size() < G.size() ){
		
		list<int> componente_actual;// = L; //componente_actual
		
		//for(auto it_Nodo = G.begin(); it_Nodo != G.end(); it_Nodo++){
			//visitados.push_back(it_Nodo->first);
			//componente_actual = it_Nodo->second;
			genera_componente_conexa(G, visitados, it_Nodo->first, componente_actual);
		//}
			if( find(visitados.begin(), visitados.end(), it_Nodo->first) != visitados.end() ){
				it_Nodo++;
			}
			if(! componente_actual.empty()){
				show_list(componente_actual);
				cout<<endl;
				CC.push_back(componente_actual);
			}
			//L.clear();
	}
	
	//auto it_LdL = CC.begin();
	
	/*
	for(auto it_Nodo = G.begin(); it_Nodo != G.end(); it_Nodo++){
		for( it_Aristas = it_Nodo->begin(); it_Aristas != it_Nodo->end(); it_Aristas++ ){
			
		}
	}
	*/
	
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
	
