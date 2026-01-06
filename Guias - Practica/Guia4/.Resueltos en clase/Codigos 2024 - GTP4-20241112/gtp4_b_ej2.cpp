#include <iostream>
#include <btree.hpp>
#include <lisp.hpp>
#include <graphviz.hpp>

using namespace std;
using namespace aed;



/// --------------------------------------------------
/// Find para ABB
btree<int>::iterator findABB(btree<int>& BT, int v) {
	btree<int>::iterator it = BT.begin();
	
	while(true) {
		if(it == BT.end())
			return it;
		
		if(v<*it)
			it = it.left();
		else if(v>*it)
			it = it.right();
		else
			return it;
	}
}


///insertaABB. Programe una funcion void inserta_ABB(btree<int> &BT, int v) que inserte v
/// en la posicion adecuada de BT que permita la construccion de un arbol binario de busqueda.
void inserta_ABB(btree<int>& BT, int v) {
	btree<int>::iterator pos = findABB(BT, v);
	if(pos == BT.end()) {
		BT.insert(pos, v);
	}
}

int main() {
	btree<int> BT;
	lisp2btree("(10 (5 . 7) (14 12 (18 15 .)))", BT);
	btree2dot(BT);
	
	inserta_ABB(BT, 13);
	btree2dot(BT);

	return 0;
}
