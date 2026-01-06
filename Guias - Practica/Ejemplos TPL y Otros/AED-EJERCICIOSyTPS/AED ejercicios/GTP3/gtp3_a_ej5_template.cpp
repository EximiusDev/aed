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


	/// Funciones predicado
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
//auxiliar
int contar_si(tree<int> &T, bool (*pred)(int x),tree<int>::iterator p)	{
	int count=0;
	if(p==T.end())return count;
	if(pred(*p))count=1;
	tree<int>::iterator child=p.lchild();
	while(child!=T.end()){
		count+=contar_si(T,pred,child);
		child++;
	}
	return count;
}
//wrapper
int contar_si(tree<int> &T, bool (*pred)(int x))	
{
	auto p=T.begin();
	return contar_si(T,pred,p);
}

int main()
{
	string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	
	int count_odd = contar_si(arbol, odd);
	cout << "Cantidad de nodos impares: " << count_odd << endl;
	
	int count_positive = contar_si(arbol, positive);
	cout << "Cantidad de nodos positivos: " << count_positive<< endl;	
	
	int count_negative = contar_si(arbol, negative);
	cout << "Cantidad de nodos negativos: " << count_negative<< endl;	

}
