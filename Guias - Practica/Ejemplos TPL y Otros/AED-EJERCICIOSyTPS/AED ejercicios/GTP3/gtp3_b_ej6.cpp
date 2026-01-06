#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
using namespace aed;
using namespace std;

bool es_menor(btree<int> &A,btree<int> &B,btree<int>::iterator itA,btree<int>::iterator itB){
	if(itB==B.end())return false;
	if(itA==A.end())return true;
	
	
	if((*itA)<(*itB))return true;
	if((*itA)>(*itB))return false;
	
	if(es_menor(A,B,itA.left(),itB.left()))return true;
	if(es_menor(B,A,itB.left(),itA.left()))return false;
	
	return(es_menor(A,B,itA.right(),itB.right()));
}
bool es_menor(btree<int> &A,btree<int> &B){
	return(es_menor(A,B,A.begin(),B.begin()));
}
int main() {
	btree<int> T1,T2, T3, T4;
	lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", T1);
	lisp2btree("(10 (12 34 .) (26 (47 . 55) .))", T2);
	lisp2btree("(12 (26 . (73 54 .)) (2 . 34))", T3);
	if(es_menor(T4,T1))cout<<"T4 es menor a T1"<<endl;
	if(es_menor(T2,T1))cout<<"T2 es menor a T1";
	if(es_menor(T1,T2))cout<<"T1 es menor a T2";
	if(!(es_menor(T1,T2))and(!es_menor(T2,T1)))cout<<"T1 y T2 Son iguales";
	if(!(es_menor(T1,T1))and(!es_menor(T1,T1)))cout<<endl<<"T1 y T1 Son iguales";

	
	return 0;
}







