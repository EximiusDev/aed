/*
5) Junta. Escribir una funci´on void junta(list<int> &L, int c) que, dada una lista L, agrupa de
a c elementos, dejando su suma in place. Por ejemplo, si se le pasa como argumento la lista
L=(1,3,2,4,5,2,2,3,5,7,4,3,2,2), despu´es de aplicar el algoritmo junta(L,3) debe quedar
L=(6,11,10,14,4) (notar que se agrupan los ´ultimos elementos, pese a no completar los tres
requeridos). El algoritmo debe tener un tiempo de ejecuci´on O(n)
*/

#include <iostream>
#include <list>
using namespace std;

void show_list (list <int> &L){
	for(auto x : L){
		cout << x << ", ";
	}
	cout<<endl;
}
/* //NO ANDA
void junta(list<int> &L, int c){
	for(auto it = L.begin(); it != L.end() ; it++){
		auto it_suma = it;
		for(int i=0;i<c;i++) { 
			*it = *it + *it_suma;
			L.erase(it);
		}
	}
}
*/
/*  // DE OTRA PERSONA
void junta(list<int> &L, int c){  // DE OTRA PERSONA	auto it = L.begin();	auto it_pos = L.begin();	int sum=0,cont=0; 	while(it!=L.end()){		sum = sum + *it;		cont++;		it++;		if(cont == c or it==L.end()){			L.erase(it_pos,it);			L.insert(it, sum);			sum = 0;			cont = 0;			it_pos = it;		}	}}
//*/	

void junta(list<int> &L, int c){
	auto it_suma = L.begin();
	auto it_pos = L.begin();
	for(auto it = L.begin(); it != L.end(); it++){
		it_suma = it;
		it_pos = it;
		cout<<*it<<" -  ";
		for(int i=0;i<c-1;i++) {
			
			it_pos++;
			if(it_pos == L.end()) break;
			
			cout<<*it_pos<<" -  ";
			//cout<<*it_suma<<","<<*it<<" -  ";
			
			*it_suma += *it_pos;
			
		}
		if(it_pos != L.end()) L.erase(next(it), next(it_pos));
		else L.erase(next(it), (it_pos));
		cout<<","<<*it<<", ";
	}
}


	
int main() {
	
	list<int> L={1,3,2,4,5,2,2,3,5,7,4,3,2,2}; // L=(6,11,10,14,4) 
	
	junta(L,3);
	
	cout<<endl;
	show_list(L);
	
	return 0;
}







