#include <iostream>
#include <list>
#include <tree.hpp>
#include <graphviz.hpp>
#include <lisp.hpp>
#include <set>
using namespace aed;
using namespace std;


typedef map<int,set<int>> graph;
bool repite_nodos(graph G){
	auto p=G.begin();
	while(p!=G.end()){
		auto p2=next(p);
		while(p!=G.end()){
			if(p->first==p2->first)return true;
		}
	}
	return false;
}

int contar_nodos(tree<int> &T,tree<int>::iterator p)	{
	int count=0;
	if(p==T.end())return count;
	count=1;
	tree<int>::iterator child=p.lchild();
	while(child!=T.end()){
		count+=contar_nodos(T,child);
		child++;
	}
	return count;
	}
int contar_nodos(graph G){
	auto p=G.begin();
	int cont=0;
	while(p!=G.end()){
		cont++;
	}
	return cont;
}
bool es_vecino(list<int>& L, int nodo) {
	for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		if(*it==nodo)return true;
	}
	return false;
}
bool es_camino(map<int,list<int>> G, list<int> &L) {
	for(list<int>::iterator it=L.begin(); it!=prev(L.end()); ++it ) { 
		if(!es_vecino(G[*it],*next(it)))return false;
	}
	return true;
}
bool aristas_contenidas(graph G,int raiz){
	while(){
		
	}
}
bool es_arbol_de_expansion(graph G, tree<int> T) {
	auto p=T.begin();
	if(p==T.end())return true;
	if(repite_nodos(G))return false;
	if(contar_nodos(T,p)!=contar_nodos(G))return false;
	if(aristas_contenidas(G,*(T.begin()))return false;
	return true;
}
bool es_arbol_de_expansion(graph G, tree<int> T, tree<int>::iterator it, set<int> &visitados){		if (visitados.find(*it)!=visitados.end()){		return false;	}	visitados.insert(*it);		if (G.find(*it)==G.end()) {		return false;	}		tree<int>::iterator c = it.lchild();	set<int> &n_vecinos = G[*it];	while (c!=T.end()){		if (n_vecinos.find(*c++)==n_vecinos.end()) {			return false;		}	}		c = it.lchild();	while (c!=T.end()){		if (!es_arbol_de_expansion(G,T,c++,visitados)){			return false;		}	}		return true;	}	bool es_arbol_de_expansion(graph G, tree<int> T){	if (T.begin()==T.end()){		return true;	}	if (contar_nodos(T, T.begin())!=G.size()) {		return false;	}	set<int> visitados;	return es_arbol_de_expansion(G,T,T.begin(),visitados);	}
	
int main() {		string s_arbol("(1 2 4 (3 5))");	tree<int> T;	lisp2tree(s_arbol,T);		graph G={		{1,{2,3,4}},	{2,{1,4}},		{3,{1,4,5}},	{4,{2,1,3,5}},		{5,{3,4}}	};			if (es_arbol_de_expansion(G,T)){		cout<<"Es arbol de expansion";	} else {		cout<<"No es arbol de expansion";	}	return 0;}

int main() {
	tree<int>T;
	lisp2tree("(1(-2 7 ( 8 -7 ) (3 -5 -6)))",T);
	tree2dot(T);
	
	///G no repita nodos, Mismos vertices en T y graph, aristas deben estar contenidas
	return 0;
}







