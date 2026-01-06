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

void fill_ordprev(tree<int> &T, tree<int>::iterator it_T, list<int>::iterator  it_L,list<int> &L, int & fin) {
	
	//es_vecino(L, *C);
	if(it_L == L.end() ) return;
	if (it_T == T.end() )return;
	//L.push_back(*C);
	//fin = *it_L;
	if(it_L != L.end() ){
		//*it_T = *it_L;
		it_L++;
	}
	if(L.begin() != L.end() ){
		*it_T = *L.begin();
		L.erase(L.begin());
	}
	//else fin = true;
	
	fill_ordprev( T, it_T.lchild(), it_L, L , fin);
	//if(it_L != L.end() ) it_L++;
	fill_ordprev( T, it_T.right(), it_L, L, fin);
	//if(it_L != L.end() ) it_L++;
		
}
void fill_ordprev(tree<int> &T,list<int> &L) {
	// COMPLETAR AQUI...
	if(L.begin() == L.end() ) return;
	if( T.begin() == T.end() ) return; // si no es vacio
	list<int> L2 = L;
	tree<int>::iterator C = T.begin();
	list<int>::iterator it_L = L2.begin();
	int fin = *it_L ;
	fill_ordprev( T, C, it_L, L2, fin);
	
}

void creciente(list<int>& L){
	int last = *L.begin();
	for(auto it_L = L.begin(); it_L != L.end(); it_L++ ){
		if(it_L != L.begin() ){
			if( *it_L <= last) *it_L = last+1;
		}
		last = *it_L;
	}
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
	prefijo_alter( arbol, C, L);
}


void mkmono(tree<int> &T, tree<int>::iterator n, int &last){
	
	if( n == T.end() ) return;
	
	if( *n <= last) *n=last+1;
	last = *n;
	tree<int>::iterator hijo_izq = n.lchild();
	
	while(hijo_izq != T.end() ){
		mkmono( T, hijo_izq, last);
		hijo_izq++;
	}
	
	
}

void mkmono(tree<int> &T) {
	// COMPLETAR AQUI....
	if(T.begin() == T.end() ) return;
	
	mkmono( T, T.begin(), *T.begin().lchild() );
	
}

int main()
{			
	string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	tree<int> arbol;	
	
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
	
	list<int> L;
	prefijo(arbol, L);
	creciente(L);
	fill_ordprev( arbol, L);
	for(auto x:L){
		cout<<x<<" ";
	}
	
	
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	
	return 0;
}
