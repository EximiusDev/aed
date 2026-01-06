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
	4) levelList El listado en orden de nivel de los nodos de un arbol lista primero la raz, luego todos los
	nodos de profundidad 1, despues todos los de profundidad 2, y as sucesivamente. Los nodos que
	esten en la misma profundidad se listan en orden de izquierda a derecha. Escribir una funcion
	void orden_de_nivel (tree <int> &T) para listar los nodos de un arbol en orden de nivel
*/

void lista_nodos_nivel(tree<int> &T, int level, tree<int>::iterator it_T, int& num_nodos, int current_level, list<int>& nodos_nivel){
	
	if(it_T == T.end()) return;
	
	if(level == current_level){
		nodos_nivel.push_back(*it_T) ;
		num_nodos++;
	}
	//cout<<current_level<<" "<<num_nodos<<endl;
	
	auto h = it_T.lchild();
	current_level++;
	while(h != T.end() ){
		lista_nodos_nivel( T, level, h, num_nodos, current_level, nodos_nivel);
		h++;
	}
}
list<int> orden_de_nivel(tree<int> &T){
	
	list<int> nodos_nivel;
	
	if(T.begin() == T.end()) return nodos_nivel;
	
	tree<int>::iterator it_T = T.begin();
	int current_level = 0;
	int level = 0;
	int num_nodos = -1;
	while (num_nodos != 0){
		num_nodos = 0;
		
		lista_nodos_nivel( T, level, it_T, num_nodos, current_level, nodos_nivel);
		level++;
	}
	
}
int main()
{
	string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	
	list<int> L = orden_de_nivel(arbol);
	show_list(L);

}
