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

typedef map<char, list<char>> graph_map;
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
	
void coloreado(graph_map& G, graph_map &colors, list<char> &no_col, list<char> &nuevo_color, map<char, int> &tabla_color,int color){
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

void coloreado(graph_map& G, graph_map &colors){ /// Pendiente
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
			
			for(auto it_G = G.begin(); it_G != G.end(); it_G++){
				// si it_g no esta en colors y es vecino de n-1
				nuevo_color.push_back(it_G->first);
				auto it_no_col = find( no_col.begin(), no_col.end(), it_G->first);
				no_col.erase(it_no_col);
				/*
				nuevo_color.push_back(G.begin()->first);
				no_col.erase(no_col.begin() ); //	no_col.erase(it_no_col);
				*/
			}
			
			coloreado(G, colors, no_col, nuevo_color, tabla_color, color++);
			colors[color] = nuevo_color;
		}
		
	}
	else colors[0] = G.begin()->second;
}
class graph {
	private:
		const int nv;
		vector<int> g;
public:
	// Constructor a partir del numero de vertices
	graph(int nv_a) : nv(nv_a) { g.resize(nv*nv,0); }
	// Este metodo permite acceder a una arista tanto para
	// agregar la arista (‘g.edge(i,j)=1’) como para
	// consultar un valor particular de la
	// arista. (‘adyacente = g.edge(i,j)’)
	int &edge(int j,int k) {
		if (k<=j) return g[nv*j+k];
			else return g[nv*k+j];
		}
};

void greedyc( graph &G, set<int> &no_col, set<int> &nuevo_color, vector<int> &tabla_color,int color) {
	// Asigna a `nuevo_color' un conjunto de vertices
	// de `G' a los cuales puede darse el mismo nuevo color
	// sin entrar en conflicto con los ya coloreados
	nuevo_color.clear();
	set<int>::iterator q,w;
	for (q=no_col.begin(); q!=no_col.end(); q++) {
		int adyacente=0;
		for (w=nuevo_color.begin(); 
		w!=nuevo_color.end(); w++) {
			if (G.edge(*q,*w)) {
				adyacente = 1;
				break;
			}
		}
		if (!adyacente) {                         
			// marcar a `*q' como coloreado
			tabla_color[*q] = color;
			// agregar `*q' a `nuevo_color'
			nuevo_color.insert(*q);
		}
	}
}	
void greedy(graph &G, int nv, vector<int> &tabla_color) {
	int color=0;
	set<int> nuevo_color, no_col;
	set<int>::iterator q;
	// Inicialmente ponemos todos los vertices en `no_col'
	for (int k=0; k<nv; k++) no_col.insert(k);
	while (1) {
		// Determina a cuales vertices podemos asignar
		// el nuevo color
		greedyc(G,no_col,nuevo_color,tabla_color,color);
		// Saca los vertices que se acaban de colorear
		// (`nuevo_color') de `no_col'
		for (q=nuevo_color.begin(); q != nuevo_color.end(); q++) 
			no_col.erase(*q);
		// Detecta el fin del algoritmo cuando ya no hay
		// mas vertices para colorear.
		if (!no_col.size()) return;
		color++;
	}
}

int main() {			
	graph_map G = {{'a',{'e'}},
	{'b',{'c','d'}},
	{'c',{'b','e'}},
	{'d',{'b','e'}},
	{'e',{'a','c'}}};
	
	graph2dot(G);
	
	graph_map colors;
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
	cout<<endl;
	/////////////////////////////////
	cout<<endl;
	graph Gr(10);
	
	int nv = 5;
	vector<int> tabla_color;
	
	greedy(Gr, 5 ,tabla_color);
	//graph2dot(Gr);
	
	cout<<"Coloreado del grafo: "<<endl;
	int contad = 0;
	for(auto c : tabla_color){
		cout<<contad<<", <<c<< ";
		contad++;
	}
	
	return 0;
}







