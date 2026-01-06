#include <iostream>
#include <list>
#include <string>
#include <tree.hpp>
#include <lisp.hpp>
#include <graphviz.hpp>
using namespace aed;
using namespace std;
template<typename T>
void show_list(const list<T> &L){
	cout << "[ ";
	for_each(L.begin(),L.end(),[](T v){cout << v << " ";});
	cout << "] \n";
}
	
void pre_orden(tree<int> &T,tree<int>::iterator p,list<int> &l){
	l.push_back(*p);
	p=p.lchild();
	while(p!=T.end()){
		pre_orden(T,p,l);
		p++;
	}
}
void post_orden(tree<int> &T,tree<int>::iterator p,list<int> &l){
	auto hijo=p.lchild();
	while(hijo!=T.end()){
		post_orden(T,hijo,l);
		hijo++;
	}
	l.push_back(*p);
}

int main() {
	list<int>L,L2;
	string s_arbol("(1 (-2 7 (8 -7) (3 -5 -6)))");
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol))tree2dot(arbol);
	cout<<" Lista de Pre-Orden: ";
	pre_orden(arbol,arbol.begin(),L);
	show_list(L);
	post_orden(arbol,arbol.begin(),L2);
	show_list(L2);
	
	return 0;
}







