#include <iostream>
#include <map>
#include <tree.hpp>
#include <lisp.hpp>
#include <list>
#include <graphviz.hpp>
#include <climits>

using namespace aed;
using namespace std;
/*
int count_level(tree<int> &T, int l)
{
	if(T.begin() == T.end()) return 0;
	
	int n_nodos = 0;
	tree<int>::iterator it_T = T.begin();
	auto h = it_T.lchild();
	
	while(h != T.end() ){
		n_nodos++;
		h++;
	}
	return n_nodos;
}
*/
/*
3) Level Escribir una funcion void count_level(tree<int> &T, int l), que cuente cuantos nodos
hay en el nivel l del arbol T.
*/
void count_level(tree<int> &T, int level, tree<int>::iterator it_T, int& num_nodos, int current_level){
	
	if(it_T == T.end()) return;
	
	if(level == current_level) num_nodos++;
	//cout<<current_level<<" "<<num_nodos<<endl;
	
	auto h = it_T.lchild();
	current_level++;
	while(h != T.end() ){
		count_level( T, level, h, num_nodos, current_level);
		h++;
	}
}


int count_level(tree<int> &T, int l)
{
	if(l == 0) return 1;
	if(T.begin() == T.end()) return 0;
	
	int num_nodos = 0;
	tree<int>::iterator it_T = T.begin();
	int current_level = 0;
	
	count_level(T,l, it_T, num_nodos, current_level);
	return num_nodos;
}

int main()
{
	//string s_arbol("(10 2 (3 6 (7 (11 12)))(4 8) (6 9 (41 10))");
	//string s_arbol("(10 2 (3 6 (7 11 12))(4 8) (6 9 (41 10))");
	//string s_arbol("(10 (3 6 (7 11))(4 8) (6 9 (41 10))");
	//string s_arbol("(10 (11 5))");
	//string s_arbol("(10 11 )");
	//string s_arbol("(1)");
	string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))"); /// ORIGINAL
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	cout << "nodos en nivel : " << count_level(arbol,2) << "\n";
}
