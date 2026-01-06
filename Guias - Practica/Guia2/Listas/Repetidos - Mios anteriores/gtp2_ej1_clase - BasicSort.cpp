#include <list>
#include <iostream>


using namespace std;

void show_list(list<int> &L)
{
	for (auto x : L)
	{		
		cout << x <<", ";		
	}	
	cout << endl;	
}

void basic_sort(list<int> &L) 	
{		
	list<int> L2;
	
	auto it = L.begin();
		
	while(!L.empty()){
			
		/*
		
		SOL 1:
		auto aux =L.begin();
		it = L.begin();
		aux =L.begin();
		
		while(it!=L.end()){
			if(*it>=*aux){				
				aux =it;				
			}			
			it++;		
		}	
		*/
		
		 
		//SOL 2:
		auto aux = min_element(l.begin(),l.end());	
		 
		L2.push_back(*aux);
		L.erase(aux);				
	}	
	L.swap(L2);		
}



int main(void){
	list<int> L = {4,2,6,1,3,5};	
	show_list(L);			
	basic_sort(L); // IN-PLACE
	show_list(L);
			
}	

/*
	void basic_sort(list<int>&l){	list<int> l2; ///usamos una lista de referencia 		///Mientras la lista l no este vacia	while(!l.empty()){	///Encuentra el menor elemento en L	auto min_it= min_element(l.begin(),l.end());			///Insertar el menor elmento al final de L2	l2.push_back(*min_it);		///Eliminacion	l.erase(min_it);	}		///inserta todos los elementos de L2 DE VUELTA en L	l=l2;	}
	*/
