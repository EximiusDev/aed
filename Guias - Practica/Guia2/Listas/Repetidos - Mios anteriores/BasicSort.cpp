#include <list>#include <iostream>#include <algorithm>
using namespace std;
/*
1) BasicSort. Escribir una funci´on void basic_sort(list<int> &L), que ordena los elementos de L
de menor a mayor. Para ello emplear el siguiente algoritmo simple: utilizando una lista auxiliar L2,
tomar el menor elemento de L, eliminarlo de L e insertarlo al final de L2 hasta que L este vac´ia.
Luego insertar los elementos de L2 en L.
*/
void show_list(list<int> &L){	for (auto x : L)	{		cout << x <<", ";	}	cout << endl;}void basic_sort(list<int> &L) /*
{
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
{//MI Programa (ANDA, usa un poco de STL)
	list<int> L2;
	
	for(list<int>::iterator it = L.begin(); it != L.end(); ++it){
	//for(auto it = L.begin(); it != L.end(); ++it){
		
		auto it_min = min_element(L.begin(), L.end());
		L2.push_back(*it_min);
	}}//*/
	/*
{//MI Programa [Version alernativa](NO ANDA)
	list<int> L2;
	
	//for(list<int>::iterator it = L.begin(); it != L.end(); ++it){
	for(auto it = L.begin(); it != L.end(); ++it){
		
		auto it_min = L.begin(); // auto it_min = it;
		list<int>::iterator it2 = L.begin(); // = it;
		
		while(it2 != L.end() ){
			if(*it2 <= *it_min) it_min = it2;
			
			it2++;
		}
		L2.push_back(*it_min);
		L.erase(it_min);
	}
	L.swap(L2);}//*/


void ordena_con_aux(list<int> &L){
	cout<<"ordena_con_aux"<<endl;
	
	list <int> L2; // list <int> L2 = L;
	
	auto it_min = L.begin();
	//auto it_cont = L.begin();
	
	while( next(L.begin()) != L.end()){
		for(auto it = L.begin(); it != L.end(); it++){
			if(*it <= *it_min){
				L2.push_back(*it);
				it--;
				L.erase(next(it));
				it++;
				it_min = it;
				
				//it_cont++;
			}
		}
	}
	L2.push_back(*L.begin());
	//cout<<"L2"<<endl;
	//show_it_list(L2);
	L = L2;
}


void ordena_con_aux_alter(list<int> &L){
	cout<<"ordena_con_aux_alter"<<endl;
	
	auto it_min = L.begin();
	auto it_cont = L.begin();
	int aux_val;
	
	while( it_cont != L.end()){
		it_min = it_cont;
		for(auto it = it_cont; it != L.end(); it++){
			if(*it <= *it_min){
				it_min = it;
				//cout<<*it_min<<" ";
			}
		}
		aux_val = *it_cont;
		*it_cont = *it_min;
		*it_min = aux_val;
		
		it_cont++;
	}
	cout<<endl<<" ";
}
	
	int main(void){	list<int> L = {4,2,6,1,3,5};	show_list(L);		basic_sort(L); // NOT IN-PLACE
	show_list(L);
	cout<<endl;
	
	list<int> L2 = {4,2,6,1,3,5};
	ordena_con_aux(L2);
	show_list(L2);
	cout<<endl;
	
	list<int> L3 = {4,2,6,1,3,5,};
	ordena_con_aux_alter(L3);	show_list(L3);	}
