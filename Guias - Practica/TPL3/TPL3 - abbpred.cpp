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
recorrerABB(btree<int> &T,btree<int>::iterator it, list<int>& L, list<int>::iterator it_L, comp_t comp ){
	
	if( it == T.end() ){
		T.insert(it, *it_L);
		it_L++;
	}
	
	if (*it< *it_L)
		recorrerABB( T, it.left(), L, it_L, comp);
	else 
		recorrerABB( T, it.right(), L, it_L, comp);
}
void abbpred(btree<int> &T, comp_t comp) {
	// COMPLETAR AQUI....
	list<int>L;
	orden_prev(T, T.begin() , L);
	T.clear();
	
	recorrerABB( T, T.begin(), L, L.begin(), comp);
	
}

int main(int argc, char *argv[]) {
	btree<int> T;
	
	lisp2btree("(1 (2 3 4) (6 7 .))", T);
	
	///btree2dot(T);
	
	cout<<"Orden prev:"<<endl;
	//orden_prev(T, T.begin());
	cout<<endl;
	
	comp_t comp;
	
	abbpred( T, comp);
	btree2dot(T);
	
	return 0;
}
