/// mergeMap. Dadas dos correspondencias A y B, que asocian enteros con listas ordenadas de enteros,
///	escribir una funcion void merge_map(map<int, list<int>> &A, map<int, list<int>> &B,
///	map<int, list<int>> &C) que devuelve en C una correspondencia que asigna al elemento x la
///	fusion ordenada de las dos listas A[x] y B[x]. Si x no es clave de A, entonces C[x] debe ser B[x] y
///	viceversa. Sugerencia: utilice la funcion merge implementada en uno de los ejercicios anteriores.
#include <iostream>
#include <list>
#include <map>
using namespace std;
void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}
void show_map(map<int,list<int>> &C)
{
	cout<<"C={"<<endl;
	for(typename map<int,list<int>>::iterator it = C.begin(); it != C.end(); it++) {
		cout<<"["<<(*it).first<<"]=";
		
		show_list((*it).second);
		
		cout<<endl;
	}
	cout<<"}"<<endl;
}


void merge_map(map<int, list<int>> &A, map<int, list<int>> &B,map<int, list<int>> &C){
	auto it1= B.begin();
	
	bool repetido=false;
	list<int> aux;
	list<int> aux2;
	while(it1!=B.end()){
		repetido=false;
		aux.clear();
		for( map<int, list<int>>::iterator it=A.begin(); it!=A.end(); ++it ) { 
				
			if((*it1).first==(*it).first){
				aux=(*it).second;
				aux2=(*it1).second;
				aux2.merge(aux);
				show_list(aux2);
				for( list<int>::iterator it=aux2.begin(); it!=aux2.end(); ++it ) { 
					C[(*it1).first].push_back(*it);
				}
				C[(*it1).first]=aux2;
				show_list(C[(*it1).first]);
				repetido=true;
			}

		}	
		if(!repetido){
			C[(*it1).first]=B[(*it1).first];
		}
	
		it1++;
	}
	
	auto it2= A.begin();
	while(it2!=A.end()){
		repetido=false;
		for( map<int, list<int>>::iterator it=B.begin(); it!=B.end(); ++it ) { 
			
			if((*it2).first==(*it).first){
				repetido=true;
			}
			
		}	
		if(!repetido){
			C[(*it2).first]=A[(*it2).first];
		}
		it2++;
	}
	
	
}
int main(int argc, char *argv[]) {
	
	map<int, list<int>> A {{2,{2,2,2,2,2,2,3,45},},{3,{2,2,2,2,2,2}},{3,{1,1,1,1,1,1}},{7,{1,1,1,1,1,1}},{6,{1,1,1,1,1,1}}};
	map<int, list<int>> B {{2,{1,1,1,1,1,1},},{3,{1,1,1,1,1,1}},{4,{1,1,1,1,1,1}}};
	map<int, list<int>> C;
	merge_map(A,B,C);
	show_map(C);
	
	return 0;
}

