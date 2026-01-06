#include <iostream>
#include <tree.hpp>
#include <graphviz.hpp>
#include <lisp.hpp>
#include <list>
using namespace aed;
using namespace std;


template<typename T>
void show_list(const list<T> &L){
	cout << "[ ";
	for_each(L.begin(),L.end(),[](T v){cout << v << " ";});
	cout << "] \n";
}
		
void prefijo(tree<int> &arbol, tree<int>::iterator p,list<int> &L){
	
	if (p == arbol.end() )return;
	L.push_back(*p);
	cout<<*p<<" ";
	prefijo( arbol, p.lchild(), L);
	cout<<"* ";
	//cout<<*p<<"  ";
	prefijo( arbol, p.right(), L);
	cout<<". ";
	//cout<<*p<<"  ";
}
void prefijo_alter(tree<int> &arbol, tree<int>::iterator p, list<int> &L){
	
	if (p == arbol.end() )return;
	L.push_back(*p);
	auto h = p.lchild();
	while(h != arbol.end() ){
		prefijo_alter( arbol, h, L);
		h++;
	}
}
void prefijo(tree<int> &arbol,list<int> &L){
	if( arbol.begin() == arbol.end() ) return; // si no es vacio
	tree<int>::iterator C = arbol.begin();
	prefijo( arbol, C, L);
}
	
void postfijo(tree<int> &arbol,typename tree<int>::iterator p,list<int> &L){
	
	if (p == arbol.end() )return;
	
	postfijo( arbol, p.lchild(), L);
	L.push_back(*p);
	postfijo( arbol, p.right(), L);
}
void postfijo(tree<int> &arbol,list<int> &L){
	tree<int>::iterator C = arbol.begin();
	postfijo( arbol, C, L);
}	
	
int main()
{			
	string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	tree<int> arbol;	
	
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	else cout << "Error en crear arbol a partir de notacion de lisp \n";

	cout << "Algoritmo:  "<<endl;
	
	list<int> L1, L2;
	
	cout << "prefijo:  ";
	prefijo(arbol,L1);
	show_list(L1);
	cout<<endl;
	
	cout << "postfijo:  ";
	postfijo(arbol,L2);
	show_list(L2);
	cout<<endl;
	
	return 0;
}
