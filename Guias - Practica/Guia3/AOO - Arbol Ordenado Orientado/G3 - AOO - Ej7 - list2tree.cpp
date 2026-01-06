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
/*
7) list2tree Escribir una funcion void list2tree(tree<int> &T,list<int> &L) que dada una
lista L con el orden previo de T y el tamano de sus subarboles reconstruye T. La forma de
almacenar el arbol en T es la siguiente: se almacena en orden previo 2 valores enteros por cada
nodo, a saber el contenido del nodo y el numero de hijos. Por ejemplo para el arbol
(6 4 8 (5 4 4) 7 9) tenemos L=(6 5 4 0 8 0 5 2 4 0 4 0 7 0 9 0). Escribir tambien la
funcion inversa void tree2list(tree<int> &T,list<int> &L).
*/
tree<int>::iterator list2tree(tree<int>& T, list<int>& L, tree<int>::iterator it_T, list<int>::iterator & it_L ) {
//void list2tree(tree<int>& T, list<int>& L, list<int>::iterator it_L ) {
	//cout<< *it_L<<"IT L ";
	//tree<int>::iterator it_T = T.begin()++;
	if( it_L == L.end() ) return T.end();
	//if( it_L == L.begin() ) it_T = T.insert(it_T, *it_L);
	
	it_T = T.insert(it_T, *it_L);
	it_L++;
	int n_hijos = *it_L;
	it_L++;
	//cout<< "10"<<" ";
	//cout<< *it_T<<" IT T "<<endl;
	
	tree<int>::iterator hijo_izq = it_T.lchild();
	
	while(n_hijos > 0){
	//while(n_hijos > 0 || hijo_izq != T.end() ){
		//cout<< n_hijos<<"H ";
		//while(hijo_izq != T.end() ){
		
		//}
		hijo_izq = list2tree( T, L, hijo_izq, it_L );
		n_hijos--;
		hijo_izq++;
		//cout<< "x"<<" ";
	}
	//cout<< "xx"<<" ";
	
	return it_T;
}

void list2tree(tree<int>& T, list<int>& L) {
	if( L.begin() == L.end() ) return;
	//cout<< *L.begin()<<" ";
	
	list<int>::iterator it_L = L.begin();
		
	//list2tree( T, L, T.begin().lchild(), it_L ); // T.begin().lchild() recordar que T.begin() es el header y no se puede iserta ahi
	list2tree( T, L, T.begin(), it_L ); // T.begin().lchild() recordar que T.begin() es el header y no se puede iserta ahi
	
	//cout<< 11<<" ";
}

//void tree2list(tree<int> &T,list<int> &L){}

int main(int argc, char *argv[]) {
	tree<int> T;
	
//	lisp2tree("(6 4 8 (5 4 4) 7 9)", T);
	
	list<int> L = {6, 5, 4, 0, 8, 0, 5, 2, 4, 0, 4, 0, 7, 0, 9, 0};
	
	list2tree(T, L);
	
	list<int> L1, L2;
	
	cout << "prefijo:  ";
	prefijo( T,L1);
	show_list(L1);
	cout<<endl;
	
	tree2dot(T);
	
	return 0;
}
