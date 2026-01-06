#include <iostream>
#include <list>

using namespace std;

void show_list(list<int>& L){
	cout<<"(";
	for(auto it = L.begin();it!=L.end();it++){
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

void ascendente1(list<int> &L, list<list<int>> &LL){
}
	
int main() {
	list<int> L = {4,4,1, 2, 3, 2, 4, 7, 7, 5, 6, 8};
	
	list<list<int>> LL;
	
	ascendente1(L,LL);
	
	cout<<endl<<"Ascendente con lista de listas: "<<endl;
	for(auto lista:LL){
		show_list(lista);
	}
	
	
	return 0;
}
