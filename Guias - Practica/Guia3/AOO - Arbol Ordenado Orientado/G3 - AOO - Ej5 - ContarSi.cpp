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
5) ContarSi. Escribir una funcion int count_if(tree<int> &T,bool (*pred)(int x)) que retorna
el numero de nodos del arbol T que satisfacen el predicado pred. Por ejemplo, si
T=(1 2 (3 5 7 6) 4), entonces count_if(T,odd) debe retornar 4. Escribir el predicado
bool odd(int x) que determina si un entero es impar.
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

int contar_si(tree<int> &T, tree<int>::iterator it_n, bool (*pred)(int x))	{
	
	if (it_n == T.end()) return 0; // devuelvo 0 para sumar 0
	
	int contador = pred(*it_n); // llamo a la funcion pred que retorna 0 o 1 (es bool )
	
	tree<int>::iterator h = it_n.lchild();
	
	while (h != T.end()){
		contador += contar_si(T, h, pred); // sumo de a 1 o 0 al contador por medio de la cuenta recursiva
		h++;
	}
	return contador;
}
	
int contar_si(tree<int> &T, bool (*pred)(int x)){
	return contar_si(T,T.begin(),pred);
}

int main()
{
	string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	//string s_arbol("(1 2 (3 5 7 6) 4)"); // haciendo odd retorna 4
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	
	int count_odd = contar_si(arbol, odd); // impares
	int count_positive = contar_si(arbol, positive);
	int count_negative = contar_si(arbol, negative);
	cout << "Cantidad de nodos impares: " << count_odd << endl;
	cout << "Cantidad de nodos positivos: " << count_positive << endl;
	cout << "Cantidad de nodos negativos: " << count_negative << endl;
	

}
