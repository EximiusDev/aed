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
	
	void crea(int n, tree<double> &T, int g, tree<double>::iterator nodo){
		if(*nodo<n)return;
		double etiqueta=(*nodo)/g;
		cout<<etiqueta;
		nodo=nodo.lchild();
		for(int i=0;i<g;i++) {
			nodo=T.insert(nodo,etiqueta);
			cout<<*nodo;
			crea(n,T,g,nodo);
		}
	}
	tree<double> crea(double M, int n) 
	{
		int g = 3;
		tree<double> T;
		///crea la raíz;
		T.insert(T.begin(),M);
		///llamar a función auxiliar
		crea(n,T,g,T.begin());
		return T;
	}
	
	int main()
	{
		tree<double> T = crea(15,2);
		tree2dot(T);				
		
	}
