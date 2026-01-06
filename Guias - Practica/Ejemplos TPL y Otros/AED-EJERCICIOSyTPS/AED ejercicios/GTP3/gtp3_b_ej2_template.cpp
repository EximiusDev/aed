#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
using namespace aed;
using namespace std;

///aux
bool semejantes(btree<int>& A, btree<int>& B,btree<int>::iterator itA,btree<int>::iterator itB) {
	if((itA==A.end())xor(itB==B.end()))return false;
	else if((itA==A.end())and(itB==B.end()))return true;
	
	if(!semejantes(A,B,itA.left(),itB.left()))return false;
	if(!semejantes(A,B,itA.right(),itB.right()))return false;
	return true;
}

/// Wrapper
bool semejantes(btree<int>& A, btree<int>& B) {
	semejantes(A,B,A.begin(),B.begin());
	return false;
}
///aux
bool espejados(btree<int>& A, btree<int>& B,btree<int>::iterator itA,btree<int>::iterator itB) {
	if((itA==A.end())or(itB==B.end())){
		if((itA!=A.end())or(itB!=B.end()))return false;
		return true;
	}
	if((espejados(A,B,itA.left(),itB.right()))and(!espejados(A,B,itA.right(),itB.left())))return true;
	return false;
}

/// Wrapper
bool espejados(btree<int>& A, btree<int>& B) {
	if(espejados(A,B,A.begin(),B.begin()))return true;
	return false;
}
///aux
bool iguales(btree<int>& A, btree<int>& B,btree<int>::iterator itA,btree<int>::iterator itB) {
	if((itA==A.end())or(itB==B.end())){
		if(itA!=A.end())return false;
		if(itB!=B.end())return false;
		return true;
	}
	if(*itA!=*itB)return false;
	if(!iguales(A,B,itA.left(),itB.left()))return false;
	if(!iguales(A,B,itA.right(),itB.right()))return false;
	return true;
}

/// Wrapper
bool iguales(btree<int>& A, btree<int>& B) {
	if(iguales(A,B,A.begin(),B.begin()))return true;
	return false;
}

///aux
void copia_espejada(btree<int>& A, btree<int>& B,btree<int>::iterator itA,btree<int>::iterator itB) {
	if(itA==A.end())return;
	itB=B.insert(itB,*itA);
	copia_espejada(A,B,itA.left(),itB.right());
	copia_espejada(A,B,itA.right(),itB.left());
}
/// Wrapper
void copia_espejada(btree<int>& A,btree<int>& B) {
	copia_espejada(A,B,A.begin(),B.begin());
}

int main(int argc, char *argv[]) {
	btree<int> T1,T2, T3, T4;
	lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", T1);
	lisp2btree("(10 (12 34 .) (26 (47 . 55) .))", T2);
	lisp2btree("(12 (26 . (73 54 .)) (2 . 34))", T3);
	
	btree2dot(T1,"original");
	copia_espejada(T1,T4);
	btree2dot(T4,"original");
	
	if(!semejantes(T1,T4))cout<<"No";
	cout<< " son semejantes"<<endl;
	
	//if(!espejados(T1,T4))cout<<"No";
	//cout<< " son espejados"<<endl;
	
	
	return 0;
}
