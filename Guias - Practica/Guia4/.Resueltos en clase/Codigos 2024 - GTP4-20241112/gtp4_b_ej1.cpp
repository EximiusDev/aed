#include <iostream>
#include <btree.hpp>
#include <lisp.hpp>
#include <graphviz.hpp>

using namespace std;
using namespace aed;

///listarABB. Programe una funcion void listar_ABB(btree<int> &BT) que muestre en orden
/// ascendente los elementos del conjunto implementado como ABB.
/// Auxiliar
void listar_ABB(btree<int>& BT, btree<int>::iterator p) {
	if(p == BT.end()) return;
	
	listar_ABB(BT, p.left()); // Menores
	cout<<*p<<" ";
	listar_ABB(BT, p.right()); // Mayores
}


/// Wrapper
void listar_ABB(btree<int>& BT) {
	return listar_ABB(BT, BT.begin());
}


int main() {
	btree<int> BT;
	lisp2btree("(10 (5 . 7) (14 12 (18 15 .)))", BT);
	btree2dot(BT);
	
	listar_ABB(BT);

	return 0;
}
