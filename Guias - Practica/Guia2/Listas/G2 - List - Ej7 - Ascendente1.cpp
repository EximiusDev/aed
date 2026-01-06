#include <iostream>
#include <list>

using namespace std;

/*
7) Ascendente1. Escribir una funcion void ascendente1(list<int> &L, list<list<int>> &LL)
que, dada una lista L, genera una lista de listas LL de tal forma de que cada sublista es ascendente.

*/


void show_list(list<int>& L){
	cout<<"(";
	for(auto it = L.begin();it!=L.end();it++){
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

void ascendente1(list<int> &L, list<list<int>> &LL){
	list<int>sublista;
	
	auto it = L.begin();
	
	if (L.empty()) return;
	sublista.push_back(*it);
	it++;
	
	while(it != L.end() ){
		
		//if(*it > sublista.back()){ 
		if(*it > * prev(it) ){ /// forma alternativa
			
			sublista.push_back(*it);
		}
		else{
			LL.push_back(sublista);
			sublista.clear();
			sublista.push_back(*it);
		}
		
		it++;
	}
	LL.push_back(sublista);
	
}
	
int main() {
	list<int> L = {4,4,1, 2, 3, 2, 4, 7, 7, 5, 6, 8};
	// L = {};
	
	list<list<int>> LL;
	
	ascendente1(L,LL);
	
	cout<<endl<<"Ascendente con lista de listas: "<<endl;
	for(auto lista:LL){
		show_list(lista);
	}
	
	
	return 0;
}
