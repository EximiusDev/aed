#include <iostream>
#include <list>
using namespace std;


/*Concatena. Escriba procedimientos para concatenar: a) dos listas L1 y L2 usando insert; b) una
lista LL de n sublistas usando insert; c) una lista LL de n sublistas usando splice. Cada
procedimiento debe retornar el resultado en una lista nueva.*/
template<class T>
void show_list(list<T>& L) {
	cout<<"(";
	for(typename list<T>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}
list<int> Concatena_a(list<int> L1, list<int> L2){
	list<int> L;
	L.insert(L.begin(),L1.begin(),L1.end());
	L.insert(L.end(),L2.begin(), L2.end());
	return L;
}
	
void Concatena_b(list<list<int>>&LL, list<int> &L){
	for(auto it = LL.begin(); it!=LL.end(); it++){
		L.insert(L.end(), (*it).begin(), (*it).end());
	}
}	
	
void Concatena_c(list<list<int>> LL, list<int> &L){
	for(auto it=LL.begin(); it!=LL.end(); it++){
		L.splice(L.end(), *it);
	}
}
	//Splice sin hacer copia mueve los elementos de la lista que queremos llevar a la otra, es decir, borra los elementos de la lista L pero es inplace, puede probarse en este caso pasando por referencia a Concatena_c la lista de listas LL
int main() {
	list<int> L1 = {1,1,1};
	list<int> L2 = {2,2,2};
	list<int> L = Concatena_a(L1,L2);
	show_list(L);
	
	list<list<int>> LL= {L1,L2};
	for (auto x : LL){		//cout << x <<", ";
		for(auto y : x){
			cout << y <<", ";
		}	}
	Concatena_b(LL,L1);
	show_list(L1);
	
	L1 = {1,1,1};
	L2 = {2,2,2};
	list<list<int>> LL2= {L1,L2};
	Concatena_c(LL2,L1);
	show_list(L1);
	
	show_list(*LL2.begin());

	return 0;
}







