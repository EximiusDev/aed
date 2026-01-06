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

	void sortchild(tree<int> &T,tree<int> &Q, tree<int>::iterator nt, tree<int>::iterator nq ) {
		
		//if (nt == T.end() ) return T.end();
		if (nt == T.end() ) return;
		
		if(*nt < nt-- ){
			nq = Q.insert ( nq,*++nt);
		}
		else nt++;
		//L.push_back(*p);
		
		auto ct = nt.lchild();
		auto cq = nq.lchild();
		
		while(ct != T.end() ){
			sortchild(  T, Q, ct, nq );
			ct++;
		}
		
		
		
		//return it_asdadasd;
	}
	
	void sortchild(tree<int> &T,tree<int> &Q) {
		// COMPLETAR AQUI....
		if(T.begin() == T.end() ) return;
		Q.begin() = T.begin();
		//T.splice
		sortchild( T, Q, T.begin(), Q.begin() );
		
	}

int main()
{			
	string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	tree<int> T, Q;
	if (lisp2tree(s_arbol,T)) tree2dot(T);
	
	sortchild(T,Q);
	/*
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
*/
	cout << "Algoritmo:  "<<endl;
	list<int> L1, L2;
	
	
	/*
	cout << "prefijo:  ";
	prefijo(arbol,L1);
	show_list(L1);
	cout<<endl;
	L1.clear();
	
	mkmono(arbol);
	
	cout << "prefijo:  ";
	prefijo(arbol,L1);
	show_list(L1);
	cout<<endl;
	*/
	/*
	list<int> L;
	prefijo(arbol, L);
	creciente(L);
	fill_ordprev( arbol, L);
	for(auto x:L){
		cout<<x<<" ";
	}
	
	
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	*/
	return 0;
}
