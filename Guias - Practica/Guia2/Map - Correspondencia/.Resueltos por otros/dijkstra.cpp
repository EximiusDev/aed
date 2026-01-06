#include <iostream>
#include <map>
#include <set>
#include <list>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

/** Dijkstra
 * Algoritmo descripto en MATEMATICAS DISCRETAS - ROSEN 5ta EDICION, PG 558
 * 
 * Dado el grafo PONDERADO G, retornar el costo del camino
 * mas corto entre el vertice de partida u y el vertice de
 * llegada v, o un numero muy grande en caso de no haber camino.
 * Devolver en path uno de los posibles caminos
 *
 * Variables
 * L: correspondencia T -> FLOAT donde L[i] = longitud del camino mas corto de u a i
 * S: vertices ya visitados
 * x: vertice mas cercano a u en la iteracion actual
 * v_i: vertices adyacentes a x no visitados
 * 
 * Estrategia
 * 1) En L se asigna longitud "infinita" a todos los nodos menos u
 * 2) Se inicializa el conjunto S vacio
 * 3) Elegir el vertice x con longitud minima en L que no este en S
 * 4) Recorrer vertices adyacentes v_i de x que no esten en S
 * 	4.1) Si L(x) + G[x][v_i] < L(v_i) entonces L(v_i) = L(x) + G[x][v_i]
 * 5) Si x no esta en S, volver al pado (3)
 * 6) listo
 * 
 * Extra
 * Para construir el camino guardamos un valor auxiliar por vertice que nos dice
 * de "donde viene" su camino mas corto. Este valor se guarda en 'camino'
 * 
*/
template<typename T>
float Dijkstra(map<T,map<T,float>>& G, T u, T v, list<T>& path){
	map<T,T> camino;
	
	/// 1) En L se asigna longitud "infinita" a todos los nodos menos u
	// L[x]: distancia de u a x
	map<T,float> L;
	for(typename map<T,map<T,float>>::iterator it=G.begin(); it!=G.end(); ++it){
		// Suponemos que no hay pesos negativos
		L[it->first] = -1;
	}
	L[u] = 0;
	
	/// 2) Se inicializa el conjunto S vacio
	set<T> S;
	
	while(!S.count(v)){
		/// 3) Elegir el vertice x con longitud minima en L y que que no este en S
		T x = -1;
		for(typename map<T,float>::iterator it=L.begin(); it!=L.end(); ++it){
			if(!S.count(it->first) && L[it->first] != -1){
				if(x == -1 || (it->second != -1 && it->second < L[x])){
					x = it->first;
				}
			}
		}
		// Si no encuentra un x, es que no existe camino de u a v
		if(x == -1)
			return -1;
		
		/// 4) Recorrer vertices adyacentes (v_i) de x que no esten en S
		for(typename map<T,float>::iterator v_i=G[x].begin(); v_i!=G[x].end(); ++v_i){
			if(!S.count(v_i->first)){
				/// 4.1) Si L(x) + G[x][v_i] < L(v_i) entonces L(v_i) = L(x) + G[x][v_i]
				if(L[v_i->first] == -1 || (L[x] + v_i->second < L[v_i->first])){
					L[v_i->first] = L[x] + v_i->second;
					
					// guardamos que el camino mas corto a v_i es por x
					camino[v_i->first] = x;
				}
			}
		}
		S.insert(x);
	}
	
	/// Construir camino
	path.clear();
	// empezamos desde vertice final y recorremos a la inversa los vertices del camino mas corto
	T prox = v;
	path.push_back(prox);
	while(prox != u){
		prox = camino[prox];
		path.push_back(prox);
	}
	path.reverse();
	
	return L[v];
}

int main() {
	
	map<char,map<char,float>> G({
		{'a',{
			{'b',4.f},
			{'c',2.f}
		}},
		{'b',{
			{'a',4.f},
			{'c',1.f},
			{'d',5.f}
		}},
		{'c',{
			{'a',2.f},
			{'b',1.f},
			{'d',8.f},
			{'e',10.f}
		}},
		{'d',{
			{'b',5.f},
			{'c',8.f},
			{'e',2.f},
			{'z',6.f}
		}},
		{'e',{
			{'c',10.f},
			{'d',2.f},
			{'z',3.f}
		}},
		{'z',{
			{'d',6.f},
			{'e',3.f}
		}},
		// Vertices no conectados
		{'j',{
			{'k',6.f}
		}},
		{'k',{
			{'j',6.f},
		}}
	});
	
	list<char> path;
	
	float w = Dijkstra(G,'a','z', path);
	cout << "W = " << w << endl;
	
	if(w != -1){
		cout << "camino:" << endl;
		cout << *(path.begin());
		for(list<char>::iterator it = next(path.begin()); it != path.end(); ++it){
			cout << " -> " << *it;
		}
		cout << endl;
	} else {
		cout << "No existe camino";
	}
	
	return 0;
}







