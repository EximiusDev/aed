#include <iostream>
#include <list>
#include <tree.hpp>
#include <graphviz.hpp>
#include <lisp.hpp>
#include <climits>
using namespace aed;
using namespace std;

void show_list(list<int> L) {
	cout<<"(";
	for(auto i:L) {
		cout<<i<<" ";
	}
	cout<<")"<<endl;
}
///auxiliar
void list2tree(tree<int> &T, list<int>& L,tree<int>::iterator &n,list<int>::iterator &p) {
	///agregar nodo;
	n=T.insert(n,*p++);
	///obtener cantidad de hijos;
	int hijos=*p++;
	///reconstruir hijos;
	auto child=n.lchild();
	///recursión;
	for(int i=0;i<hijos;i++){
		list2tree(T,L,child,p);
		child++;
	}
	return;
}

/// Wrapper
void list2tree(tree<int>& T, list<int>& L) {
	auto p=L.begin(); auto pt=T.begin();
	list2tree(T,L,pt,p);
}
///auxiliar
void tree2list(tree<int> &T,list<int> &L,tree<int>::iterator p){
	if(p==T.end())return;
	list<int>::iterator it=L.end();
	it=L.insert(it,*p);
	p=p.lchild();
	int hijos=0;
	while(p!=T.end()){
		hijos++;
		tree2list(T,L,p);
		p++;
	}
	it++;
	it=L.insert(it,hijos);
}
///wrapper
void tree2list(tree<int> &T,list<int> &L){
	auto p=T.begin();
	tree2list(T,L,p);
}

int main(int argc, char *argv[]) {
	tree<int> T;
	
	//	lisp2tree("(6 4 8 (5 4 4) 7 9)", T);
	
	
	list<int> L = {6, 5, 4, 0, 8, 0, 5, 2, 4, 0, 4, 0, 7, 0, 9, 0};
	list<int> L2;
	list2tree(T, L);
	tree2dot(T);
	tree2list(T,L2);
	show_list(L2);
	
	return 0;
}
