#include <iostream>
#include <btree.hpp>
#include <lisp.hpp>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;
///aux
bool contenido(btree<int>& A, btree<int>& B,btree<int>:: iterator a, btree<int>::iterator b) {	
	if(a==A.end())return true;
	if(b==B.end())return false;
	
	if(*a>*b)return false;
	if(!contenido(A,B,a.left(),b.left()))return false;
	if(!contenido(A,B,a.right(),b.right()))return false;
	
	return true;
}
///wrapper
bool contenido(btree<int>& A, btree<int>& B) {	
	return contenido(A,B,A.begin(),B.begin());
}



int main() {
	
	btree<int> BT0,BT1, BT2;
	
//	lisp2btree("(4 (9 4 6) (7 2 3))", BT1);
//	lisp2btree("(4 (9 4 6) (8 3 4))", BT2);
//	
//	btree2dot(BT1, "BT1");
//	btree2dot(BT2, "BT2");
	
	lisp2btree("(3 (9 . 3) (5 7 8))", BT0);
	lisp2btree("(4 (9 . 7) (5 7 8))", BT1);
	lisp2btree("(4 (10 7 5) (6 8 9))", BT2);
	
	btree2dot(BT0, "A0");
	btree2dot(BT1, "A1");
	btree2dot(BT2, "B2");
	
	cout<<"se cumple contenido? "<<contenido(BT0, BT2)<<endl;
	cout<<"se cumple contenido? "<<contenido(BT1, BT2)<<endl;
	
	return 0;
}

