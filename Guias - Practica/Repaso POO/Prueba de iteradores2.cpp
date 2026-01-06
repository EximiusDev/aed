#include <iostream>
#include <list>
using namespace std;

void funcion_hola(){
	cout<<"hola mundo"<<endl;
}
void show_it_list(list<int> &L){
	
	auto it = L.begin(); // list<int>::iterator it = L.begin();
	while(it != L.end()){
		cout<<&it<<": "<<*it<<endl;
		it++;
	}
	cout<<endl;
}
	
void eliminar_valor(list<int> &L, int val){
	cout<<"eliminar_valor: "<<val<<endl;
	auto it = L.begin();
	while(it != L.end()){
		
		if (val == *it){
			
//			it--;
//			L.erase(next(it)); // L.erase(it); no anda
//			it++;
			
			/// forma alternativa
			it = L.erase(it);  /// erase rompe el iterador it entonces te da el nuevo iterador
			
		}
		it++;
	}
}
void eliminar_valor_pos(list<int> &L, int pos){
	cout<<"eliminar_valor_pos: "<<pos<<endl;
	int cont=0;
	for(auto it = L.begin(); it != L.end(); it++){
		if(cont == pos){
//			it--;
//			L.erase(next(it)); // L.erase(it); no anda
//			it++;
			
			/// forma alternativa
			it = L.erase(it);  /// erase rompe el iterador it entonces te da el nuevo iterador
		}
		cont++;
	}
}
/*	/// Funciona
void insertar_valor(list<int> &L, int val, int pos){
	cout<<"insertar_valor_pos"<<endl;
	int cont=0;
	for(auto it = L.begin(); it != L.end(); it++){
		if(cont == pos) L.insert(it , val);
		cont++;
	}
}*/
	
void insertar_valor_pos(list<int> &L, int val, int pos){
	cout<<"insertar_valor_pos: "<<val<<" pos: "<<pos<<endl;
	auto it = L.begin();
	for(int i=0;it != L.end();i++) { 
		if(i == pos) it = L.insert(it , val); // L.insert(it, it1, it2);
		// it = L.insert(it , val); /// insert rompe el iterador it entonces te da el nuevo iterador
		
		if(i == 10) it = L.insert(it , val); /// insert rompe el iterador it entonces te da el nuevo iterador
		it++;
	}
}

	
int main() {
	funcion_hola();
	list<int> L = {1,2,3,4,5,1,2,3,4,5,1,2,3,4,5};
	cout<<"list"<<endl;
	show_it_list(L);
	
	eliminar_valor_pos(L,2);
	show_it_list(L);
	
	eliminar_valor(L,3);
	show_it_list(L);
	
	insertar_valor_pos(L, 33, 2);
	show_it_list(L);
	
	return 0;
}







