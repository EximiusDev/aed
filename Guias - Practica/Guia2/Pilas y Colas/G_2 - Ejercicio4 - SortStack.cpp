/*
4) SortStack. Escribir una funcion void sort(list<int> &L), que ordena los elementos de L de
mayor a menor. Para ello emplear el siguiente algoritmo simple, utilizando una pila auxiliar P: ir
tomando el menor elemento de L, eliminarlo de L e insertarlo en P hasta que L este vaca. Luego
insertar los elementos de P en L.
*/


#include<iostream>
#include <list>
#include <stack>
using namespace std;

void show_list(list<int>& L){
	cout<<"(";
	for(auto it = L.begin();it!=L.end();it++){
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}
	
void sort(list<int> &L)	{
	stack<int> P;
	
	
}
	
	
	int main() {
		list<int> L({5,4,3,2,1});						
		show_list(L);
		
		sort(L);
		show_list(L);
		
	}
	
