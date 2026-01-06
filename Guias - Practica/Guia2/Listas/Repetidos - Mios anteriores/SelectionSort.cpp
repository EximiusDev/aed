#include <list>#include <iostream>#include <algorithm>
using namespace std;
/*
2)SelectionSort. Escribir una funci´on void selection_sort(list<int> &L), que ordena los
elementos de L de menor a mayor. Para ello debe tomarse el menor elemento de L e intercambiarlo
(swap) con el primer elemento de la lista. Luego intercambiar el menor elemento de la lista
restante, con el segundo elemento, y as´i sucesivamente. Esta funci´on debe ser IN PLACE.
*/
void show_list(list<int> &L){	for (auto x : L)	{		cout << x <<", ";	}	cout << endl;}
/*void basic_sort(list<int> &L) {
	list<int> L2;
	list<int>::iterator it = L.begin();
	//auto it = L.begin();
	
	/// it++ -> it apunta a la siguiente posicion en el contenedor
	/// next(it) -> devuelve un iterador
	/// while ( !L.empty() )
	/// L.end() -> la busqueda del minimo termina cuando it == L.end()
	/// L.push_front(elem q) -> agregar q al principio de la lista
	/// L2.push_back(min -> agregar q al final de la lista
	/// L.erase(iterador it)
	/// L2.swap(L)
	
}*/
	/*
void basic_sort(list<int> &L){//MI Programa [Version alernativa](NO ANDA)
	list<int> L2;
	
	auto it_min = L.begin();
	list<int>::iterator it2 = L.begin();
	cout<<*it_min<<" - "<<*it2<<endl;
	
	//for(list<int>::iterator it = L.begin(); it != L.end(); ++it){
	for(auto it = L.begin(); it != L.end(); ++it){
		cout<<*it_min<<" -> "<<*it2<<endl;
		while(it2 != L.end() ){
			if(*it2 <= *it_min) it_min = it2;
			
			++it2;
			//cout<<"-"<<endl;
		}
		L2.push_back(*it_min);
		
		it_min = next(it);
		
		L.erase(prev(it_min));
		
		show_list(L2);
		show_list(L);
		
		
		it2 = next(it);
	}
	L.swap(L2);}//*/
void SelectionSort(list<int> &L){ //MI Programa (ANDA, usa un poco de STL)
	
	for(list<int>::iterator it = L.begin(); it != L.end(); ++it){
		auto it_min = it;
		//for(auto it = L.begin(); it != L.end(); ++it){
		for(auto it2 = it; it2 != L.end(); ++it2){
			it_min = min_element(it, L.end());
		}
		swap(*it_min, *it);
	}
}//*/

void ordena_in_place1(list<int> &L){
	cout<<"ordena_con_aux_alter2"<<endl;
	
	auto it_min = L.begin();
	auto it_cont = L.begin();
	//int aux_val;
	
	while( it_cont != L.end()){
		it_min = it_cont;
		for(auto it = it_cont; it != L.end(); it++){
			if(*it <= *it_min){
				it_min = it;
				//cout<<*it_min<<" ";
			}
		}
		swap(*it_cont, *it_min);
		//		aux_val = *it_cont;
		//		*it_cont = *it_min;
		//		*it_min = aux_val;
		
		it_cont++;
	}
	cout<<endl<<" ";
}
int main(void){
	cout<<"list"<<endl;	list<int> L = {4,2,6,1,3,5};	show_list(L);	cout<<endl;
		SelectionSort(L); // IN-PLACE	show_list(L);
	cout<<endl;	
	cout<<"list"<<endl;
	list<int> L1 = {1,2,3,4,5,1,2,3,4,5,1,2,3,4,5};
	show_list(L1);
	cout<<endl;
	
	ordena_in_place1(L1); // IN-PLACE
	show_list(L1);}
