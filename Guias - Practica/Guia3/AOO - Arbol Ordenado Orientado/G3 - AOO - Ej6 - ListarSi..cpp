#include <iostream>
#include <map>
#include <tree.hpp>
#include <lisp.hpp>
#include <list>
#include <graphviz.hpp>
#include <climits>

using namespace aed;
using namespace std;

template<typename T>
void show_list(const list<T> &L){
	cout << "[ ";
	for_each(L.begin(),L.end(),[](T v){cout << v << " ";});
	cout << "] \n";
}
/*
	6) ListarSi. Escribir una funcion void list_if(tree<int> &T,list<int> &L,
	bool (*pred)(int x)) que retorna en L la lista de valores nodales en orden previo de un arbol
	ordenado orientado T que satisfacen el predicado pred. Por ejemplo, si T=(1 (-2 7 (8-7)
	(3-5-6))), entonces despues de list_if(T,L,positive), debe quedar L={1,7,8,3}. Escribir
	el predicado bool positive(int x) que determina si un entero es mayor que 0.
*/

/// Funciones predicado
//Hechas por el profe
bool odd(int x) 
{
	return x % 2;
}

bool positive(int x) 
{
	return x > 0;
}

bool negative(int x) 
{
	return x < 0;
}	

void list_if( tree<int> &T, list<int> &L, tree<int>::iterator it_T, bool (*pred)(int x))	{
	
	if (it_T == T.end()) return; // no agrego a la lista
	
	if ( pred(*it_T) ){ // llamo a la funcion pred (es bool )
		L.push_back( *it_T); // agrego al  valor it_T a la lista, si cumple con el predicado
	}
	
	tree<int>::iterator h = it_T.lchild();
	
	while (h != T.end()){
		list_if(T, L, h, pred); // llamo recursivamente a esta funcion sobre los hijos del iterador it_T
		h++; // recorro los hermanos del hijo del iterador it_T (recorro todos los hijos de it_T)
	}
}

void list_if(tree<int> &T,list<int> &L, bool (*pred)(int x)){
	
	if(T.begin() == T.end()) return;
	
	return list_if( T, L, T.begin(), pred);
}

int main()
{
	//string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	string s_arbol("(1 (-2 7 (8-7)(3-5-6)))"); // haciendo positive, debe quedar L={1,7,8,3}
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	
	list<int> L;
	list_if(arbol, L, odd);
	cout << "Lista nodos impares: ";
	show_list(L);
	L.clear();
	cout<<endl;
	
	list_if(arbol, L, positive);
	cout << "Lista nodos positive: ";
	show_list(L);
	L.clear();
	cout<<endl;
	
	list_if(arbol, L, negative);
	cout << "Lista nodos negative: ";
	show_list(L);
	L.clear();
	cout<<endl;
}
