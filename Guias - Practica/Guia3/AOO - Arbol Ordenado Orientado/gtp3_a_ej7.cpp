#include <iostream>
#include <list>
#include <tree.hpp>
#include <graphviz.hpp>
#include <lisp.hpp>
using namespace aed;
using namespace std;

void show_list(list<int> L) {
	cout<<"(";
	for(auto i:L) {
		cout<<i<<" ";
	}
	cout<<")"<<endl;
}

void prefijo_alter(tree<int> &arbol, tree<int>::iterator p, list<int> &L){
	
	if (p == arbol.end() )return;
	L.push_back(*p);
	auto h = p.lchild();
	while(h != arbol.end() ){
		prefijo_alter( arbol, h, L);
		h++;
	}
}
	void prefijo(tree<int> &arbol,list<int> &L){
		if( arbol.begin() == arbol.end() ) return; // si no es vacio
		tree<int>::iterator C = arbol.begin();
		prefijo_alter( arbol, C, L);
	}

/// Auxiliar
tree<int>::iterator list2tree(tree<int>& T, tree<int>::iterator n, list<int>& L, list<int>::iterator& p) {
	/// agrega el valor del nodo
	n = T.insert(n, *p);
	
	/// avanza el iterator para obtener la 
	/// cantidad de hijos a procesar
	++p;
	
	/// obtiene la cantidad de hijos del nodo
	int cantHijos = *p;
	++p;
	
	/// reconstruccion de los hijos
	tree<int>::iterator hijoIzq = n.lchild();
	for(int i = 0; i < cantHijos; i++) {
		hijoIzq = list2tree(T, hijoIzq, L, p);
		hijoIzq++;
	}
	
	return n;
}

/// Wrapper
void list2tree(tree<int>& T, list<int>& L) {
	list<int>::iterator p = L.begin();
	list2tree(T, T.begin(), L, p);
}


int main(int argc, char *argv[]) {
	tree<int> T;
	
//	lisp2tree("(6 4 8 (5 4 4) 7 9)", T);
	
	
	list<int> L = {6, 5, 4, 0, 8, 0, 5, 2, 4, 0, 4, 0, 7, 0, 9, 0};
	
	list2tree(T, L);
	
	tree2dot(T);
	
	list<int> L1, L2;
	
	cout << "prefijo:  ";
	prefijo( T,L1);
	show_list(L1);
	cout<<endl;
	
	return 0;
}
