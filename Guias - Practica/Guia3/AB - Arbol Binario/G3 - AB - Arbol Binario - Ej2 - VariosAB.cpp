#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
using namespace aed;
using namespace std;

/*
 2) VariosAB. Escribir procedimientos para:
a Determinar si dos arboles tienen la misma estructura. /// bool semejantes(btree<int>& A, btree<int>& B) {
b Determinar si la estructura de un arbol es la espejada de otro. /// bool espejados(btree<int>& A, btree<int>& B) {
c Determina si dos arboles son iguales, en estructura y contenido. /// bool iguales(btree<int>& A, btree<int>& B) {
d Copiar un arbol en otro en forma espejada /// void copia_espejada(btree<int>& A) {
*/
bool semejantes(btree<int>& A, btree<int>::iterator it_A, btree<int>& B,  btree<int>::iterator it_B ) {
	if ( (it_A == A.end() ) xor  ( it_B == B.end() ) ){
		return false;
		
	}
	else if (it_B == B.end() ) return true;
	
	bool valorIzq, valorDer;
	
	valorIzq = semejantes(A, it_A.left(), B, it_B.left() );
	valorDer = semejantes(A, it_A.right(), B, it_B.right() );
	
	return (valorIzq && valorDer);
}


bool semejantes(btree<int>& A, btree<int>& B) {
	
	btree<int>::iterator it_A = A.begin();
	btree<int>::iterator it_B = B.begin();
	
	if (it_A == A.end() ){
		if (it_B == B.end() ) return true;
		else return false;
	}
	return semejantes(A, A.begin(), B, B.begin() );
}
/////////
bool espejados(btree<int>& A, btree<int>::iterator it_A, btree<int>& B,  btree<int>::iterator it_B ) {
	if ( (it_A == A.end() ) xor  ( it_B == B.end() ) ){
		return false;
		
	}
	else if (it_B == B.end() ) return true;
	
	bool valorIzq, valorDer;
	
	valorIzq = semejantes(A, it_A.left(), B, it_B.right() );
	valorDer = semejantes(A, it_A.right(), B, it_B.left() );
	
	return (valorIzq && valorDer);
}

bool espejados(btree<int>& A, btree<int>& B) {
	btree<int>::iterator it_A = A.begin();
	btree<int>::iterator it_B = B.begin();
	
	if (it_A == A.end() ){
		if (it_B == B.end() ) return true;
		else return false;
	}
	return espejados(A, it_A, B, it_B );
}
///////////////
bool iguales(btree<int>& A, btree<int>::iterator it_A, btree<int>& B,  btree<int>::iterator it_B ) {
	if ( (it_A == A.end() ) xor  ( it_B == B.end() ) ){
		return false;
		
	}
	else if (it_B == B.end() ){
		 return true;
	}
	if( *it_A != *it_B ) return false;
	
	bool valorIzq, valorDer;
	
	valorIzq = iguales(A, it_A.left(), B, it_B.left() );
	valorDer = iguales(A, it_A.right(), B, it_B.right() );
	
	return (valorIzq && valorDer);
}

bool iguales(btree<int>& A, btree<int>& B) {
	btree<int>::iterator it_A = A.begin();
	btree<int>::iterator it_B = B.begin();
	
	if (it_A == A.end() ){
		if (it_B == B.end() ) return true;
		else return false;
	}
	return iguales(A, it_A, B, it_B );
}
//////////
void copia_espejada(btree<int>& A, btree<int>::iterator it_A, btree<int>& B,  btree<int>::iterator it_B ) {
	//cout<<"? ";
	if ( it_A == A.end() ) return;
	
	//if (it_A != A.end() ){
		//B.insert(it_B , *it_A);
		cout<< *it_A<<" ";
		
//		btree<int>::iterator it_B_left = it_B.left();
//		btree<int>::iterator it_B_right = it_B.right();
		
//		if(it_A.left() != A.end() ) it_B.right() = B.insert(it_B.right() , *it_A.left() );
//		if(it_A.right() != A.end() ) it_B.left() = B.insert(it_B.left() , *it_A.right() );
		if(it_A.left() != A.end() )  B.insert(it_B.right() , *it_A.left() );
		if(it_A.right() != A.end() ) B.insert(it_B.left() , *it_A.right() );
	//}
	//else return;
	//cout<<"% ";
	if(it_B != B.end() ) copia_espejada (A, it_A.right(), B, it_B.left() );
	//cout<<"& ";
	if(it_B != B.end() ) copia_espejada (A, it_A.left(), B, it_B.right() );
	//cout<<"= ";
}

void copia_espejada(btree<int>& A) {
	
	if (A.begin() != A.end() ){
		btree<int>B;
		
		btree<int>::iterator it_A = A.begin();
		btree<int>::iterator it_B = B.begin();
		
		//cout<< *it_A<<" ";
		it_B = B.insert(it_B , *it_A);
		
//		if(it_A.left() != A.end() ) it_B.left() = B.insert(it_B.left() , *it_A.left() );
//		if(it_A.right() != A.end() ) it_B.right() = B.insert(it_B.right() , *it_A.right() );
		
		copia_espejada( A, it_A , B, it_B );
		A = B;
	}
}

void copia_espejada(btree<int>&T1,btree<int>&T2,btree<int>::iterator it1,btree<int>::iterator it2){ /// De Junior Albarenque (NO ANDA)
	if(it1==T1.end()) return;
	it2 = T2.insert(it2,*it1);
	cout<< *it1<<" ";
	copia_espejada(T1,T2,it1.left(),it2.right());
	copia_espejada(T1,T2,it1.right(),it2.left());
}
	
void copia_espejada(btree<int>&T1,btree<int>&T2,btree<int>::iterator it2){ /// De Junior Albarenque (NO ANDA)
	copia_espejada(T1,T2,T1.begin(),it2);
}

int main(int argc, char *argv[]) {
	btree<int> T1,T2,T3,T4;
	
	
		lisp2btree("(1 (2 3 4) (6 7 .))", T1);
		lisp2btree("(1 (2 5 4) (8 9 3))", T2);
	
		//btree2dot(T1,"a");
		//btree2dot(T2,"b");
	
		cout<<"Son semejantes?: "<<semejantes(T1,T2)<<endl;
	
	//	lisp2btree("(1 (2 3 4) (6 7 .))", T1);
	//	lisp2btree("(1 (8 . 9) (2 5 4))", T2);
	//	
		cout<<"Son espejados?: "<<espejados(T1,T2)<<endl;
	
	//	lisp2btree("(1 (2 . 4) (6 7 .))", T1);
	//	lisp2btree("(1 (2 . 4) (6 7 .))", T2);
	//	
		cout<<"Son semejantes?: "<<semejantes(T1,T2)<<endl;
		cout<<"Son iguales?: "<<iguales(T1,T2)<<endl;
	//	
	//	btree2dot(T1,"a");
	//	btree2dot(T2,"b");
	
	lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", T3);
	
	//btree2dot(T3,"orignal");
	
	copia_espejada( T1, T4, T4.begin() );
	btree2dot(T4,"espejado");
	
	cout<<endl;
	cout<<endl;
	
	copia_espejada(T1);	
	btree2dot(T1,"espejado");
	
	return 0;
}
