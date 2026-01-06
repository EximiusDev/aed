#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
#include <list>
using namespace aed;
using namespace std;

/// ListarAB. Escribir procedimientos para listar un arbol
/// binario siguiendo los ordenes prefijo, simetrico y postfijo.

struct comp_t{
	int x;
};

void orden_prev(btree<int>& T, btree<int>::iterator it, list<int>&L){
	if(it == T.end() ) return;
	//cout <<". ";
	//cout <<*it <<" ";
	L.push_back(*it);
	orden_prev(T, it.left() , L );
	orden_prev(T, it.right() , L );
	
}
void recorrerABB(btree<int> &T,btree<int>::iterator it, int valor, comp_t comp ){
	
	if( it == T.end() ){
		T.insert(it, valor);
		return;
	}
	
	if (valor < *it )
	//if (comp(valor ,*it))
		recorrerABB( T, it.left(), valor, comp);
	else 
		recorrerABB( T, it.right(), valor, comp);
}
void abbpred(btree<int> &T, comp_t comp) {
	// COMPLETAR AQUI....
	list<int>L;
	orden_prev(T, T.begin() , L);
	T.clear();
	L = {1, 3, 2};
	for(list<int>::iterator it_L = L.begin(); it_L != L.end(); it_L++){
		recorrerABB( T, T.begin(), *it_L, comp);
	}
	
	
}

int main(int argc, char *argv[]) {
	btree<int> T;
	
	lisp2btree("(1 (2 3 4) (6 7 .))", T);
	
	/*
	T:(1 3 2),   comp:"menor"    => T:(1 . (3 2 .))
	T:(1 2 3),   comp:"menor"    => T:(1 . (2 . 3))
	T:(2 1 3),   comp:"menor"    => T:(2 1 3)
	T:(2 3 1),   comp:"mayor"    => T:(2 3 1)
	T:(1 2 3),   comp:"mayor"    => T:(1 (2 3 .) .)
	T:(2 1 3),   comp:"mayor"    => T:(2 3 1)
	T:(1 -3 -2), comp:menor_abs  => T:(1 . (-3 -2 .))
	T:(-1 2 -3), comp:menor_abs  => T:(-1 . (2 . -3))
	*/
	///btree2dot(T);
	
	cout<<"Orden prev:"<<endl;
	//orden_prev(T, T.begin());
	cout<<endl;
	
	comp_t comp;
	
	abbpred( T, comp);
	btree2dot(T);
	
	return 0;
}
