#include <iostream>
#include <btree.hpp>
#include <lisp.hpp>
using namespace aed;
using namespace std;
void listar_ABB(btree<int>&BT,btree<int>::iterator p){
	if(BT.end()==p){
		return;
	}
	listar_ABB(BT,p.left());
	cout<<*p<<" ";
	listar_ABB(BT,p.right());
	
	
}
int main() {
	btree<int>BT;
	lisp2btree("(11(6 . 7)(14 12(18 15 .)))",BT);
	listar_ABB(BT,BT.begin());
	return 0;
}
