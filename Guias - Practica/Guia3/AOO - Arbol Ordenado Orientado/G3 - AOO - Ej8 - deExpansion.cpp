#include <iostream>
#include <list>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

bool es_vecino(list<int> L, int nodo){
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if( *it_L == nodo )return true;
	}
	return false;
}

/*
10) Distancia. Dado un grafo map<int,list<int>> G y un vertice de partida x se desea determinar la
distancia este al resto de los vertices en G. Se solicita retornar una estructura de capas de vecinos
de G alrededor de x de nida de la siguiente forma: la capa 0 es {x}, la capa 1 son los vecinos de x.
A partir de all la capa n >= 2 esta formada por los vecinos de los vertices de la capa n 1 (es
decir la adyacencia de la capa) pero que no estan en las capas anteriores (en realidad basta con
veri car que no esten en las capas n 1 ni n 2). Notar que los vertices en la capa n se
encuentran a una distancia n del vertices de partida.
	
	8) deExpansion Dado un grafo G, y un arbol T, decimos que T expande a G si la raiz n de T es un
	vertice de G, y los caminos de T permiten llegar desde n hasta cualquier otro nodo de G. Escribir
	una funcion bool es_arbol_de_expansion(graph G, tree<int> T) que determina si T expande
	a G.
*/

typedef map<int,list<int>> graph;

void distancia_recursiva(graph& G, int& nodo_inicial, list<int>& visitados, list<int>& lista_n_actual){
	
}

map<int, list<int>> distancia(graph G, int nodo_inicial)
{
	map<int, list<int>> Dist;
	
	list<int> visitados;
	//list<int> lista_n_actual;  //es necesario aca?
	//int nivel = 0;
	
	map<int,list<int>>::iterator it_nodo_inic = G.find(nodo_inicial);
	
	if(it_nodo_inic == G.end() ) return Dist;
	else{
		Dist[0] = {nodo_inicial}; // nivel = 0 // Dist[nivel]
		visitados.push_back(nodo_inicial); //es necesario aca?
		//nivel++;
		
	}
	
	Dist[1] = it_nodo_inic->second;  // nivel = 1
	//nivel++;
	int nivel = 2;
	
	//while(visitados.size() < G.size()){
	while(nivel <= G.size()){
		list<int> lista_n_actual; 
		//for(auto it_Adya_nivel = it_nodo_inic->second.begin(); it_Adya != it_nodo_inic->second.end(); it_Adya++)
		for(auto it_Adya_nivel = Dist[nivel-1].begin(); it_Adya_nivel != Dist[nivel-1].end(); it_Adya_nivel++){ // recorro la lista de nodos en el nivel anterior
			// tengo que recorrer G[ *it_Adya_nivel] agregando en lista_n_actual solo los que no este en nivel-1 y nivel-2
			
			// hago Dist[nivel] = lista_n_actual
			// cuando termino hago un nivel++ (afuera de este for)
			//repito
			
			for(auto it_vecinos_G = G[ *it_Adya_nivel].begin(); it_vecinos_G != G[ *it_Adya_nivel].end(); it_vecinos_G++){
				if(! es_vecino( Dist[nivel-1], *it_vecinos_G) ){
					if(! es_vecino( Dist[nivel-2], *it_vecinos_G) ){
						lista_n_actual.push_back(*it_vecinos_G);
						//cout<<* it_vecinos_G<<endl;
					}
				}
			}
		}
		//cout<<*lista_n_actual.begin()<<endl;
		if( ! lista_n_actual.empty() )	Dist[nivel] = lista_n_actual;
		else break;
		
		nivel++;
		
			//distancia_recursiva( G, it_Adya_nivel, visitados, lista_n_actual);
			//distancia_recursiva( G, Dist, it_nodo_inic, lista_n_actual);
	}
	
	//for(auto it_G = G.begin(); it_G != G.end(); it_G++){
	
	
	return Dist;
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
	
	map<int,list<int>> D = distancia(G, 7);
	
	//list<list<int>> LL;
	
	cout<<"Distancia a vertices: "<<endl;
	for(auto c : D){
		cout<<"{ "<<c.first<<" ,( ";
		for(auto x : c.second ){
			cout<<x<<" ";
		}
		cout<<")"<<endl;
	}

	return 0;
}







