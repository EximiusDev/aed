#include <iostream>
#include <map>
#include <list>
using namespace std;
void show_map(map<int,int> &M)
{
	cout<<"M={"<<endl;
	for(typename map<int,int>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]="<<(*it).second<<endl;
	}
	cout<<"}"<<endl;
}

void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

void show_map_of_list(map<int,list<int>> &C)
{
	cout<<"C={"<<endl;
	for(typename map<int,list<int>>::iterator it = C.begin(); it != C.end(); it++) {
		cout<<"["<<(*it).first<<"]=";
		
		show_list((*it).second);
		
		cout<<endl;
	}
	cout<<"}"<<endl;
}

/*
5) cutomap. Implemente una funcion void cutoffmap(map<int, list<int>> &M, int p, int q)
que elimina todas las claves que NO estan en el rango [p,q). En las asignaciones que quedan
tambien debe eliminar los elementos de la lista que no estan en el rango. Si la lista queda vaca
entonces la asignacion debe ser eliminada. Por ejemplo: si M = {1->(2,3,4), 5->(6,7,8),
8->(4,5), 3->(1,3,7)}, entonces cutoffmap(M,1,6) debe dejar M={1->(2,3,4), 3->(1,3)}.
Notar que la clave 5 ha sido eliminada si bien esta dentro del rango porque su lista quedara vaca.
Restricciones: el programa no debe usar contenedores auxiliares.
*/

void cutoffmap(map<int, list<int>> &M, int p, int q){
	
	for(auto it_map = M.begin(); it_map != M.end(); it_map++){ // recorro la correspondencia
		
		if (it_map->first < p or it_map->first >= q) it_map = M.erase(it_map); // elimino el iterador de la correspondecia si la clave esta fuera de rango (elimino la clave con la lista asociada)
		
	} // elimine las claves fuera del rango
	
	// ahora elimino los valores de las listas fuera del rango
	for(auto it_map = M.begin(); it_map != M.end(); it_map++){  // recorro la correspondencia
		
		for(auto it_list = it_map->second.begin(); it_list != it_map->second.end(); it_list++){ // recorro cada lista asociada a cada clave de la correspondecia
			
			if ( *it_list < p or *it_list >= q) it_map->second.erase(it_list); // elimino el iterador de la lista el valor esta fuera de rango
			
		}
		if (it_map->second.empty() ) it_map = M.erase(it_map); 
	}
}

int main(void){
	
	map<int,int> M1 = {
		{1,2},
		{2,3},
		{3,4},
		{4,5},
		{7,8}
	};	
	map<int, list<int>> M = {{1,{2,3,4}},
		{5,{6,7,8}},
		{8,{4,5}},
		{3,{1,3,7}} 
	};
	
	show_map_of_list(M);
	cout<<endl;
	cutoffmap(M,1,6);
	show_map_of_list(M);
	cout<<endl;
	cout<<endl;
	
	//cutoffmap(M,1,6) debe dejar M={1->(2,3,4), 3->(1,3)}.
	
	
	map<int, list<int>> M2{{1,{2,2,2,2,2,2,3,45},},{3,{2,2,2,2,2,2}},{3,{1,1,1,1,1,1}},{7,{1,1,1,1,1,1}},{6,{1,1,1,1,1,1}},{2,{2,2,7,1,2,2,3,45}}};	
	show_map_of_list(M2);
	cout<<endl;
	cutoffmap(M2,2,7);
	show_map_of_list(M2);
	
}
