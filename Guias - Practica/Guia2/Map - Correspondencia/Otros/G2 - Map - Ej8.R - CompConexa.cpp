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

bool es_vecino(list<int>& L, int nodo) {
	
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if( *it_L == nodo) return true;
	}
	
	return false;
}

list<int> nodConexos(map<int,list<int>>& G){ /// NO ANDA
	list<int> L;
	
	L.push_back(G.begin()->first);
	//auto it_Nodo = L.begin();
	
	for(auto it_G = next(G.begin()); it_G != G.end(); it_G++){
		
		for(auto it_NodosAdy = it_G->second.begin(); it_NodosAdy != it_G->second.end(); it_NodosAdy++){
			
			if( es_vecino( L , *it_NodosAdy) ){
				L.push_back( it_G->first );
			}
		}
	}
	
	return L;
}

list<int> nodosConexos(map<int,list<int>>& G, list<int>& visitados){ /// ANDA PERFECTO (hace un lista de nodos adyacentes)
	/*
	list<int> L;
	L = nodConexos(G);
	CC.push_back(L);
	*/
	list<int> L;
	
	auto it_1er_nodo = G.begin();
	for(auto it_G = G.begin(); it_G != G.end(); it_G++){
		
		if(! es_vecino(visitados, it_G->first ) ){
			it_1er_nodo = it_G;
			L.push_back (it_1er_nodo->first );
			break;
		}
	}
	//Recorro el map agregando los nodos que no esten en L, de la lista de G de nodos adyacentes a los nodos como claves
	//auto it_L = L.begin();
	
	//L.push_back (G.begin()->second );
	for(auto it_G = G.begin(); it_G != G.end(); it_G++){ //recorro el map
		//if(it_1er_nodo == it_G) L.push_back (it_1er_nodo->first );
		
		if( es_vecino(L, it_G->first ) ){ //si el nodo de map (si cada nodo de map) ya esta en la lista de nodos
			//cout<<"it_G->first "<<it_G->first<<" ";
			for(auto it_NodoAdy = it_G->second.begin(); it_NodoAdy != it_G->second.end(); it_NodoAdy++){ // recorro la lista de nodos adyacentes al que ya estaba agregado en L
				if( ! es_vecino(L, *it_NodoAdy ) ) L.push_back( *it_NodoAdy ); // si el nodo adyacente no esta en la lista de nodos lo agrego
				//cout<<"it_NodoAdy "<<*it_NodoAdy<<" ";
			}
			//cout<<endl;
		}
		else{
			//
		}
	}
	
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if(! es_vecino(visitados, *it_L ) ) 
			visitados.push_back(*it_L);
		//auto it_find = find(L.begin(), L.end(), *it_L);
		//if(it_find == L.end() ) visitados.push_back(*it_L);
	}
	
	return L;
}

list<list<int>> compConexas(map<int,list<int>>& G){ /// NO ANDA (deberia hacer lista de lista de nodos adyacentes (pero hace siempre la misma))
	list<list<int>> CC;
	list<int>visitados;
	
	
	
	for(auto it_G = G.begin(); it_G != G.end(); it_G++){ // recorro el map de los vertices del grafo
		
		if(! es_vecino(visitados, it_G->first ) ){ // si el nodo de G no esta en visitados
			list<int> L = nodosConexos(G, visitados); // busco los nodos conexos
			/*
			for(auto it_L = L.begin(); it_L != L.end(); it_L++){
				if(! es_vecino(visitados, *it_L ) ) 
					visitados.push_back(*it_L);
				//auto it_find = find(L.begin(), L.end(), *it_L);
				//if(it_find == L.end() ) visitados.push_back(*it_L);
			}
			*/
			CC.push_back(L);
		}
	}	
	show_list(visitados);
	cout<<endl;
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
	
