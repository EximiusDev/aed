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
6) compbtree. Se de ne una relacion de orden entre arboles binarios de enteros de la siguiente forma:
A<B si a<b, o bien (a =b y Ai <Bi), o bien (a = b y Ai =Bi y Ad <Bd), donde a, b son las
races y Ai, Ad, Bi, Bd son los subarboles izquierdos y derechos de A y B. Consigna: Escribir una
funcion bool es_menor(tree<int> &A,tree<int> &B) que retorna verdadero si A < B.
*/
bool es_menor(btree<int> &A, btree<int>::iterator it_A, btree<int> &B, btree<int>::iterator it_B){ /// no distingue cuando Bi<Ai de Bi==Ai (B tiene un nodo + grande que A)
	if( it_A == A.end() ){
		if( it_B == B.end()  ) return false;
		else return true;
	}
	if( it_B == B.end()  ) return false;
	if( *it_A < *it_B) return true;
	
	bool valorIzq, valorDer;
	
	valorIzq = es_menor(A, it_A.left(), B, it_B.left() );
	valorDer = es_menor(A, it_A.right(), B, it_B.right() );
	
	return (valorIzq or valorDer);
	
}

bool es_menor(btree<int> &A, btree<int> &B){
	btree<int>::iterator it_A = A.begin();
	btree<int>::iterator it_B = B.begin();
	if( it_A == A.end() ){
		if( it_B == B.end()  ) return false;
		else return true;
	}
	if( it_B == B.end()  ) return false;
	if( *it_A < *it_B) return true;
	else return es_menor( A, it_A, B, it_B);
}

/*
	7) contenido. Escribir una funcion predicado bool contenido(btree<int> &A, btree<int> &B)
	que retorna verdadero si la estructura del arbol binario A esta contenido dentro de la de B y las
	etiquetas correspondientes de A son menores que las de B.	
*/
// bool contenido(btree<int> &A, btree<int> &B)

bool contenido(btree<int> &A, btree<int>::iterator it_A, btree<int> &B, btree<int>::iterator it_B){ 
	if( it_A == A.end() ) return true;
	if( it_B == B.end()  ) return false;
	if( *it_A >= *it_B) return false;
	/*
	bool valorIzq, valorDer;
	
	valorIzq = contenido(A, it_A.left(), B, it_B.left() );
	valorDer = contenido(A, it_A.right(), B, it_B.right() );
	*/
	if(! contenido(A, it_A.left(), B, it_B.left() ) ) return false;
	if(!  contenido(A, it_A.right(), B, it_B.right() ) ) return false;
	//return (valorIzq and valorDer);
	return true;
}
	
bool contenido(btree<int> &A, btree<int> &B){
	btree<int>::iterator it_A = A.begin();
	btree<int>::iterator it_B = B.begin();
	if( it_A == A.end() ) return true;
	if( it_B == B.end()  ) return false;
	if( *it_A >= *it_B) return false;
	else return contenido( A, it_A, B, it_B);
}
	
int main(int argc, char *argv[]) {
	btree<int> T;
	
	lisp2btree("(1 (2 3 4) (6 7 .))", T);
	//lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", T);
	
	btree2dot(T);
	
	cout<<"Orden prev:"<<endl;
	//orden_prev(T, T.begin());
	cout<<endl;
	
	cout<<endl;
	btree<int> T1,T2,T3,T4;
	
	
	//lisp2btree("(1 (2 3 4) (6 7 .))", T1);
	//lisp2btree("(1 (2 5 4) (8 9 3))", T2);
	lisp2btree("(4 (9 . 8) (5 7 8))", T1);
	lisp2btree("(4 (10 7 8) (6 8 9))", T2);
	
	cout<<endl;
	orden_prev(T1, T1.begin());
	cout<<endl;
	orden_prev(T2, T2.begin());
	cout<<endl;
	//btree2dot(T1,"a");
	//btree2dot(T2,"b");
	
	cout<<"El primero es contenido?: "<<contenido(T1,T2)<<endl;
	
	
	return 0;
}
