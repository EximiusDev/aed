#include <iostream>
#include <tree.hpp>
#include <string>
#include <lisp.hpp>
#include <graphviz.hpp>
using namespace aed;
using namespace std;
///auxiliar
void count_level(tree<int> &T, int l,tree<int>::iterator p,int &cont,int nivel){
	if(p==T.end())return;
	nivel+=1;
	if(l+1==nivel)cont++;
	p=p.lchild();
	while(p!=T.end()){
		count_level(T,l,p,cont,nivel);
		p++;
	}
}
///wrapper
int count_level(tree<int> &T, int l){
	int cont=0;int nivel=0;
	auto p=T.begin();
	count_level(T,l,p,cont,nivel);
	return cont;
}
int main() {
	string s_arbol("(4 (-2 7 (6 (8 -7) (3 -5 -6))8)");
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol)) ///tree2dot(arbol);
	///else cout << "Error en crear arbol a partir de notacion de lisp \n";
	
	cout<<"Ingrese el nivel en el que quiere contar la cantidad de nodos"<<endl;
	int l;
	cin>>l;
	int n=count_level(arbol,l);
	cout<<"La cantidad de nodos en el nivel "<<l<<" del arbol es: "<<n;
	return 0;
}







