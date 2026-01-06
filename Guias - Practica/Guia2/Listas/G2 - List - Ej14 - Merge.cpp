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
	
/*
	14) Merge. Escribir una funcion void merge(list<int> &L1, list<int> &L2, list<int>& L) la
	cual recibe dos listas ordenadas (que pueden ser de distinto tamano) de forma ascendente L1 y L2
	y retorna una lista L, pasada como parametro, con los elementos de ambas ordenados tambien en
	forma ascendente. Por ejemplo si L1=[1, 3, 6, 11] y L2=[2, 4, 6, 10], la lista L debe quedar
	como L=[1, 2, 3, 4, 6, 6, 10, 11].
*/

void merge(list<int> &L1, list<int> &L2, list<int>& L) {
	if (L1.empty()) L = L2;
	if (L2.empty()) L = L1;
	
	if(L1.size() >= L2.size()){ /// Optimizacion de codigo (tener la condicional no es necesario)
		L = L1;
		
		list<int>::iterator it2 = L2.begin();
		for( auto it = L.begin(); it != L.end(); it++ ){
			auto it_aux = it2;
			for( it2 = it_aux; it2 != L2.end(); it2++){
				if( *it2 < *it) {
					L.insert(it, *it2);
					it_aux++;
				}
			}
			it2 = it_aux;
		}
	}
	else{  /// Optimizacion de codigo (todo en el else no es necesaria)
		L = L2;
		
		list<int>::iterator it1 = L1.begin();
		
		for( auto it = L.begin(); it != L.end(); it++ ){
			auto it_aux = it1;
			for( it1 = it_aux; it1 != L1.end(); it1++){
				if( *it1 < *it) {
					L.insert(it, *it1);
					it_aux++;
				}
			}
			it1 = it_aux;
		}
	}
	
}
	
	
	/*
void merge(list<int> &L1, list<int> &L2, list<int>& L) {
	if (L1.empty()) L = L2;
	if (L2.empty()) L = L1;
	
	
	list<int>::iterator it1 = L1.begin();
	list<int>::iterator it2 = L2.begin();
	
	if(L1.size() >= L2.size()){
		
		for( it1 = L1.begin(); it1 != L1.end(); it1++){
			
			L.push_back( *it1);
			
			if(it2 != L2.end()){
				L.push_back( *it2);
				it2++;
			}
		}
	}
	else{
		for( it2 = L2.begin(); it2 != L2.end(); it2++){
			
			L.push_back( *it2);
			
			if(it1 != L1.end()){
				L.push_back( *it1);
				it1++;
			}
		}
	}
	
}
	*/
	
int main() {
	list<int> L1 = {1,3,6,11};
	list<int> L2 = {2,4,6,10};
	
	list<int> L;
	
	merge(L1,L2,L);
	
	cout<<endl<<"Union de listas ordenadas: "<<endl;
	show_list(L);		
	
	return 0;
}
