#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
using namespace aed;
using namespace std;

/// ListarAB. Escribir procedimientos para listar un arbol
/// binario siguiendo los ordenes prefijo, simetrico y postfijo.
void orden_prev(btree<int>& T, btree<int>::iterator it) {
	if(it == T.end()) return;
	
	cout<<*it<<" ";
	orden_prev(T, it.left());
	orden_prev(T, it.right());
}
/*
3) Profundidad. Escribir una funcion int cant_nodos_prof(btree<int> &A, int prof) que
retorna el numero de nodos de un arbol binario A que estan a profundidad prof o mayor.
*/
int cant_nodos_prof(btree<int> &A, int & prof, int  nivel_actual,  btree<int>::iterator it, int & cant){
	
	if(it == A.end() ){ /// esta mal
		if(nivel_actual >= prof){
			//return 1;
			return 0;
		}
		else return 0;
	}
	int cant_nodos=0;
	
	//cout<<*it<<" "<< nivel_actual<<""<<" - ";
	
	int cant_izq, cant_der;
	cant_izq = cant_nodos_prof( A, prof, ++nivel_actual,  it.left() , cant);
	cant_der = cant_nodos_prof( A, prof, nivel_actual,  it.right() , cant );
	
	cant_nodos = cant_izq + cant_der;
	//cout<<*it<<" "<< cant_nodos<<" _ ";
	
	if(nivel_actual-1 >= prof){
		cant++;
		return ++cant_nodos;
	}
	else return cant_nodos;
}

int cant_nodos_prof(btree<int> &A, int prof){
	
	btree<int>::iterator it = A.begin();
	
	//int nivel_actual = 0;
	if(it == A.end() ){
		if(0 >= prof) return 1;
		else return 0;
	}
	int cant_nodos=0, cant=0;
	cant_nodos = cant_nodos_prof ( A, prof, 0,  it, cant);
	//cout<< cant_nodos<<" ";
	return cant;
}


int main(int argc, char *argv[]) {
	btree<int> T;
	
	lisp2btree("(1 (2 3 4) (6 7 .))", T);
	//lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", T);
	
	btree2dot(T);
	
	cout<<"Orden prev:"<<endl;
	orden_prev(T, T.begin());
	cout<<endl;
	
	cout<<endl;
	int cant_nodos = cant_nodos_prof(T, 2);
	cout<<endl;
	cout<<endl;
	cout<<cant_nodos<<endl;
	
	
	return 0;
}
