#include <iostream>
#include <list>

#include <vector>
using namespace std;

/*
8) Ascendente2. Escribir una funcion void ascendente2(list<int> &L, vector<list<int>> &VL)
que, dada una lista L, genera un vector de listas VL de tal forma de que cada sublista es ascendente.

*/


void show_list(list<int>& L){
	cout<<"(";
	for(auto it = L.begin();it!=L.end();it++){
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

void ascendente2(list<int> &L, vector<list<int>> &VL){
	list<int>sublista;
	
	auto it = L.begin();
	
	if (L.empty()) return;
	sublista.push_back(*it);
	it++;
	
	while(it != L.end() ){
		if(*it > sublista.back()){
			sublista.push_back(*it);
		}
		else{
			VL.push_back(sublista);
			sublista.clear();
			sublista.push_back(*it);
		}
		
		it++;
	}
	VL.push_back(sublista);
	
}
	
int main() {
	list<int> L = {4,4,1, 2, 3, 2, 4, 7, 7, 5, 6, 8};
	// L = {};
	
	vector<list<int>> VL;
	
	ascendente2(L,VL);
	
	cout<<endl<<"Ascendente con lista de listas: "<<endl;
	for(auto vect:VL){
		show_list(vect);
	}
	
	
	return 0;
}
