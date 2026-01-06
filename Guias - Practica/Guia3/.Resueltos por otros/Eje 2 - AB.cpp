#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
using namespace aed;
using namespace std;

/// VariosAB. Escribir procedimientos para:
///	a Determinar si dos arboles tienen la misma estructura (semejantes).
/// b Determinar si la estructura de un arbol es la espejada de otro.
/// c Determinar si dos arboles son iguales, en estructura y contenido
/// d Copiar un arbol en otro en forma espejada.

/// Auxiliar

///-----------------------------------------------------------------------------------------
bool semejantes(btree<int> T1, btree<int> T2,btree<int>::iterator it1,btree<int>::iterator it2){
	if(it1==T1.end() xor it2==T2.end()) return false; 
//	Tabla de verdad para el xor
//	F xor F = F 
//	F xor V = V 
//	V xor F = V 
//	V xor V = F
	
// si entra en este if significa que ambos iteradores tienen ptr lambda
	if(it1==T1.end()) return true;
	return (semejantes(T1,T2,it1.left(),it2.left()) and semejantes(T1,T2,it1.right(),it2.right()));
}

bool semejantes(btree<int> T1, btree<int> T2){
	return semejantes(T1,T2,T1.begin(),T2.begin());
}
	
///-----------------------------------------------------------------------------------------
bool espejados(btree<int> T1, btree<int> T2,btree<int>::iterator it1,btree<int>::iterator it2){
	if(it1==T1.end() xor it2==T2.end()) return false;
	if(it1==T1.end()) return true;
	return espejados(T1,T2,it1.left(),it2.right()) and espejados(T1,T2,it1.right(),it2.left());
}
bool espejados(btree<int> T1, btree<int> T2){
	return espejados(T1,T2,T1.begin(),T2.begin());
}
///-----------------------------------------------------------------------------------------
bool iguales(btree<int> T1, btree<int> T2,btree<int>::iterator it1,btree<int>::iterator it2){
	if(it1==T1.end() xor it2==T2.end()) return false;
	if(it1==T1.end()) return true;
	if(*it1!=*it2) return false;
	return iguales(T1,T2,it1.right(),it2.right()) and iguales(T1,T2,it1.left(),it2.left());
}
bool iguales(btree<int> T1, btree<int> T2){
	return iguales(T1,T2,T1.begin(),T2.begin());
}
	
///-----------------------------------------------------------------------------------------
void copia_espejada(btree<int>&T1,btree<int>&T2,btree<int>::iterator it1,btree<int>::iterator it2){
	if(it1==T1.end()) return;
	it2 = T2.insert(it2,*it1);
	copia_espejada(T1,T2,it1.left(),it2.right());
	copia_espejada(T1,T2,it1.right(),it2.left());
}
	
void copia_espejada(btree<int>&T1,btree<int>&T2,btree<int>::iterator it2){
	copia_espejada(T1,T2,T1.begin(),it2);
}

int main(int argc, char *argv[]) {
	btree<int> T1,T2;
//	
//	lisp2btree("(1 (2 3 4) (6 7 .))", T1);
//	lisp2btree("(1 (2 5 4) (8 6 .))", T2);
//	
//	btree2dot(T1,"a");
//	btree2dot(T2,"b");
//
//	cout<<"Son semejantes?: "<<semejantes(T1,T2)<<endl;
	
	
	
	lisp2btree("(1 (2 3 4) (6 7 .))", T1);
	lisp2btree("(1 (8 . 9) (2 5 4))", T2);
	btree2dot(T1,"a");
	btree2dot(T2,"b");
	cout<<"Son espejados?: "<<espejados(T1,T2)<<endl;
	
//	lisp2btree("(1 (2 . 4) (6 7 .))", T1);
//	lisp2btree("(1 (2 . 4) (6 8 .))", T2);
//	btree2dot(T1,"a");
//	btree2dot(T2,"b");
//
//	cout<<"Son semejantes?: "<<semejantes(T1,T2)<<endl;
//	cout<<"Son iguales?: "<<iguales(T1,T2)<<endl;
//	
//	btree2dot(T1,"a");
//	btree2dot(T2,"b");
	
//	lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", T1);
//	
//	
//	lisp2btree("(1 (2 . 4) (6 7 .))", T1);
//	lisp2btree("(1 (2 . 4) (6 8 .))", T2);
//	
	btree2dot(T2,"orignal");
	auto it2 = T2.begin();
	it2 = it2.left();
	it2 = it2.right();
	it2 = it2.left();
	copia_espejada(T1,T2,it2);
	
	btree2dot(T2,"espejado");
	
	return 0;
}
