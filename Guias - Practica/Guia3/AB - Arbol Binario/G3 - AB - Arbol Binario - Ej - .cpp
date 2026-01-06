#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
using namespace aed;
using namespace std;

/// ListarAB. Escribir procedimientos para listar un arbol
/// binario siguiendo los ordenes prefijo, simetrico y postfijo.


int main(int argc, char *argv[]) {
	btree<int> T;
	
	lisp2btree("(1 (2 3 4) (6 7 .))", T);
	
	btree2dot(T);
	
	cout<<"Orden prev:"<<endl;
	orden_prev(T, T.begin());
	cout<<endl;
	
	cout<<"Orden prev:"<<endl;
	orden_post(T, T.begin());
	cout<<endl;
	
	cout<<"Orden sim:"<<endl;
	orden_sim(T, T.begin());
	cout<<endl;
	
	return 0;
}
