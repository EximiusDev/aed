#include <iostream>
#include <map>
#include <list>
using namespace std;

void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

void show_map_of_list(map<int,list<int>> &M)
{
	cout<<"M = {"<<endl;
	for(typename map<int,list<int>>::iterator it = M.begin(); it != M.end(); it++) {
		//cout<<"["<<(*it).first<<"]="<<(*it).second<<endl;
		cout<<"["<<(*it).first<<"] = ";
		
		show_list(it->second);
		//for(typename map<int,int>::iterator it_list = it->second.begin(); it_list != it->second.end(); it_list++){
	}
	cout<<"}"<<endl;
}



void merge(list<int> &L1, list<int> &L2, list<int>& L) { /// GUIA2  - LISTAS - Ejercicio 14 /// SOLO SIRVE PARA LISTAS ORDENADAS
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
4) mergeMap. Dadas dos correspondencias A y B, que asocian enteros con listas ordenadas de enteros,
escribir una funcion void merge_map(map<int, list<int>> &A, map<int, list<int>> &B,
map<int, list<int>> &C) que devuelve en C una correspondencia que asigna al elemento x la
fusion ordenada de las dos listas A[x] y B[x]. Si x no es clave de A, entonces C[x] debe ser B[x] y
viceversa. Sugerencia: utilice la funcion merge implementada en uno de los ejercicios anteriores.
*/

void merge_map(map<int, list<int>> &A, map<int, list<int>> &B, map<int, list<int>> &C){
	//agregar los valores de A
	//recorrer B comparando B{x} con A{x}
	// si B{x} y A{x} existen, hacer merge
	//si B{x} existe y A{x} no, agregar B{x}
	
	C = A;
	
	//auto it_b = B.begin();
	for(auto it_b = B.begin(); it_b != B.end(); it_b++){
		
		auto it_c = C.find(it_b->first); // BUSCO en C (que es igual a A) el VALOR del Iterador de B
		if(it_c == C.end()) C[it_b->first] = it_b->second; // si el valor de B no esta en C (que es igual a A) lo agregrego
		else{ // si el valor si esta en la lista ----> hacer merge de A y B
			
			// USAR FUNCION MERGE DE LISTAS
			// Merge B{x} con A{x} /// A{x} se sabe que existe y es igual a C{X}
			// C[it_b->first] = Merge de ( A{it_b->first} y B{it_b->first})
			
			merge( A[it_b->first], B[it_b->first], C[it_b->first]); // como se que ambos valores existen uso merge de listas
		}
	}
}
	
	
int main(void)
{
	map<int, list<int> > M_Union;
	
	map<int, list<int> > M1= {  {1,{1,2,3,4} }, {3,{2,5,7} }, {8,{0,2,5,7} }, {9,{0,1,2} }  };	map<int, list<int> > M2= {  {1,{0,2,2,5} }, {3,{0,1,5,9} }, {8,{1,5,6} },  {10,{0,9} }  };
	
	merge_map(M1, M2, M_Union);
	
	show_map_of_list(M1);
	show_map_of_list(M2);
	
	cout<<endl;
	
	show_map_of_list(M_Union);
	
	/*
	list<int> L1, L2;
	map<int,int> M = {
		{1,2},
		{2,3},
		{3,4},
		{4,5},
		{7,8}
	};	
	
	show_map(M);
	
	map2list(M,L1,L2);
	
	show_list(L1);
	show_list(L2);
	
	*/
}
