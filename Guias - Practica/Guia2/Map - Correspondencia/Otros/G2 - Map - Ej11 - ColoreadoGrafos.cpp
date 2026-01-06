#include <iostream>
#include<list>
#include <map>
#include <set>
#include<vector>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

/*
11) ColoreadoGrafos. Partiendo del modelado de los problemas de coloracion de grafos de la Gua 1,
implementar funciones que reciban como parametro el grafo (map<int,list<int>>) que modela
cada problema y encuentre, mediante una estrategia de coloreo heurstica, una solucion posible.
*/

typedef map<char, list<char>> graph;
/// FORMA PROFES
/*
void coloreado(graph& G, graph &colors, set<int> &no_col, set<int> &nuevo_color, vector<int> &tabla_color,int color){
	
}
void coloreado(graph& G, graph &colors){
	
}
*/

//bool es_vecino(list<int>& L, int nodo) {
bool es_vecino(list<char>& L, char nodo) {
	for(auto it = L.begin(); it != L.end(); it++){
		if(*it == nodo) return true;
	}
	return false;
}
//bool no_tienen_igual_elemento(list<int>& L1, list<int>& L2){
bool no_tienen_igual_elemento(list<char>& L1, list<char>& L2){
	/*
	for(auto it_veci_G = it_G->second.begin(); it_veci_G != it_G->second.end(); it_veci_G++){
		if( es_vecino( nuevo_color, *it_veci_G) ){
			// return false;
		}
	}
	//return true;
	*/
	
	for(auto it_L1 = L1.begin(); it_L1 != L1.end(); it_L1++){
		if( es_vecino( L2, *it_L1) ){
			 return false;
		}
	}
	return true;
}
	
void coloreado(graph& G, graph &colors, list<char> &no_col, list<char> &nuevo_color, map<char, int> &tabla_color,int color){
	for(auto it_G = G.begin(); it_G != G.end(); it_G++){
		
		if( es_vecino( no_col, it_G->first) ){
			auto it_veci_G = it_G->second.begin();
			
			for( it_veci_G = it_G->second.begin(); it_veci_G != it_G->second.end(); it_veci_G++){
				if( es_vecino( nuevo_color, *it_veci_G) ){
					break;
				}
			}
			if (it_veci_G == it_G->second.end()){
				nuevo_color.push_back(it_G->first);
				auto it_no_col = find( no_col.begin(), no_col.end(), it_G->first);
				no_col.erase(it_no_col);
			}
		}
		
	}
}

void coloreado(graph& G, graph &colors){
	if(G.size() > 1){
		int color = 0; // cada color se representa con un numero
		//set<int> no_col;
		list<char> no_col; // nodos no coloreados
		///list<char> nuevo_color; // lista de coloreados con el ultimo color
		//vector<int> tabla_color; // tabla de 
		map<char, int> tabla_color; // tabla de nodos con su coloracion asociada
		
		for(auto it_G = G.begin(); it_G != G.end(); it_G++){
			//auto it_no_col = no_col.insert( it_G->first );
			no_col.push_back( it_G->first );
			
		}
		
		while(! no_col.empty()){
			list<char> nuevo_color; // lista de coloreados con el ultimo color
			
			coloreado(G, colors, no_col, nuevo_color, tabla_color, color++);
			colors[color] = nuevo_color;
		}
		
	}
	else colors[0] = G.begin()->second;
}

int main() {			
	graph G = {{'a',{'e'}},
	{'b',{'c','d'}},
	{'c',{'b','e'}},
	{'d',{'b','e'}},
	{'e',{'a','c'}}};
	
	graph2dot(G);
	
	graph colors;
	coloreado(G, colors);
	
	graph2dot(colors);
	
	cout<<"Coloreado del grafo: "<<endl;
	for(auto c : colors){
		cout<<"{ "<<c.first<<" ,( ";
		for(auto x : c.second ){
			cout<<x<<" ";
		}
		cout<<")"<<endl;
	}
	
	return 0;
}







