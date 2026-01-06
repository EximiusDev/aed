#include <iostream>
#include <map>
#include <list>
#include <climits>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

/*
12) Dijkstra. Programe float Dijkstra(graphW& G, int u, int v, list<int>&path) que dado el
grafo ponderado G definido como typedef map<int,map<int,float>> graphW;, implemente el
algoritmo de Dijkstra para retornar el costo del camino mas corto entre el vertice de partida u y el
vertice de llegada v. Ademas debe devolver en path uno de los posibles caminos. Si no hay camino
posible, retornar un numero muy grande (innito)
*/

template <typename T>
bool es_vecino(list<T>& L, T nodo) {
	
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if( *it_L == nodo) return true;
	}
	
	return false;
}

typedef map<char, list<char>> graph_map;
typedef map<char,map<char,int>> graphW;
const int inf = INT_MAX;

void show_graph_with_weigth(graphW& W, graph_map & G1, map<string,int> & pesos){
	for(auto it_W = W.begin(); it_W != W.end(); it_W++ ){
		list<char> vecinos;
		
		for(auto it_map_W = it_W->second.begin(); it_map_W != it_W->second.end(); it_map_W++ ){
			vecinos.push_back(it_map_W->first); // guardo el nodo vecino del nodo de grafo por pesos en vecino en vecinos (quedan solo la lista de nodos vecinos del nodo)
			
			
			string arista; //list<char> arista;
			arista = it_W->first;//arista.push_back(it_W->first); // guardo el nodo que tiene vecinos 
			arista = arista + it_map_W->first;//arista.push_back(it_map_W->first); // pongo el otro nodo que forma una arista con el nodo que recorro (ya tengo el par de los 2)
			pesos[ arista] = it_map_W->second; //pesos[it_map_W->second] = arista; // pongo el peso de la arista entre el nodo que recorro y el otro particular
			//arista.pop_back();
		}
		G1[it_W->first] = vecinos;
	}
}
	
// typedef map<char,map<char,int>> graphW;
// const int inf = INT_MAX;
	
void Dijkstra(graphW& W, char ini, char fin, list<char>& path, map<int, list<char>>& caminos){
	
}

int Dijkstra(graphW& W, char ini, char fin, list<char>& path){
	// tengo un vertice de inicio (ini) y uno de llegada (fin) para recorrer el grafo de manera que la distancia se la menor posible
	// guardando el recorrido en path
	//typedef map<char,map<char,int>> graphW;
	
	int n_vert = W.size();
	
	//map<int, map<char,int> > caminos;
	vector< map<char,int> > caminos; // el indice es la itetacion o paso, char es el nodo donde estoy, y int el peso del camino
	// voy a tener cantidad de pasos o iteraciones (n = cant de nodos)
	// asigno invalido (-1) a los a los siguientes pasos de los nodos ya fijos
	// asigno peso infinito a los nodos no adyacentes en dicho paso o interaccion
	
	
	// en un paso veo los caminos del paso anterior (par ultimo nodo, peso), busco los nodos vecinos a los ultimos del camino y
	//y creo caminos nuevos usando los anteriores caminos sumandole el peso de la arista nueva 
	//(creo en el paso siguiente un nuevo par (par ultimo nodo, peso), con el ultimo nodo y sumandole el peso nuevo al que estaba en el paso anterior)
	//, y poniendo la ultima arista recorrida
	
	for(auto it_W = W.begin(); it_W != W.end(); it_W++ ){
		// it_W->second es un map con los vecinos del nodo con el respectivo peso de la arista
		
	}
	
	auto it_W_ini = W.find(ini); 
	if(it_W_ini != W.end() ){
		
		if( W.find(fin) == W.end() ) return -1; // si el nodo de final no existe
		
		for(auto it_map_W = it_W_ini->second.begin(); it_map_W != it_W_ini->second.end(); it_map_W++ ){
			//caminos[it_map_W->second] = 
			//recursivo 
		}
	}
	else return -1; // si el nodo de inicio no existe
	
	
	if(path.empty()) return -inf; // o sino : //  return 99999999; // return -inf;
	else return caminos[n_vert].begin()->second;
}

//typedef map<char, list<char>> graph_map;
	
int main() {
	
	graphW G = {
		{'A',{
			{'B',2},
		{'C',3},
		}},
	{'B',{
		{'A',2},
	{'D',5},
		{'E',2}
	}},
		{'C',{
			{'A',3},
		{'E',5}
		}},
	{'D',{
		{'B',5},
	{'E',1},
		{'Z',2}
	}},
		{'E',{
			{'B',2},
		{'C',5},
			{'D',1},
		{'Z',4}
		}},
	{'Z',{
		{'D',2},
	{'E',4}
	}}
	}; 
	
	list<char> path;
	int W = Dijkstra(G,'A','Z',path);
	
	//typedef map<char, list<char>> graph_map;
	graph_map G1;
	map<string, int> pesos; //map<int, list<char>> pesos;
	
	show_graph_with_weigth(G, G1, pesos);
	
	graph2dot(G1);
	//graph2dot(pesos);
	cout<<" Pesos del grafo: "<<endl;
	//show_map
	for(auto c : pesos){
		cout<<"{ "<<c.first<<" , "<<c.second<<" ";
		//for(auto x : c.second ){
		//	cout<<x<<" ";
		//}
		cout<<""<<endl;
	}
	cout<<endl;
	
	if(W == -1 ) cout<<" Error"<<endl;
	else if(W == -inf ) cout<<" No existe camino"<<endl;
	cout<<" camino con peso: "<<W<<" ---> (";
	for(int x:path){
		cout<<x<<" ";
	}
	cout<<")"<<endl;
	
	return 0;
}







