#include <iostream>
#include <algorithm>
#include <list>

using namespace std;

using namespace std;

void show_list(list<int> &L)
{
	for (auto x : L)
	{		
		cout << x <<", ";		
	}	
	cout << endl;	
}


void selection_sort2(list<int> &L){	
	auto it = L.begin();
	
	while(it!=L.end()){		
		//buscar min element		
		auto min=min_element(it,L.end());		
		//usar swap()		
		iter_swap(it, min);		
		it++;		
	}
	
}


void selection_sort(list<int>& L) {	
	/// Iterador que marca el inicio del contenedor no ordenado	
	for (auto it1 = L.begin(); it1 != L.end(); ++it1) {		
		/// Encuentra el menor elemento en el contenedor no ordenado		
		auto min_it = it1;		
		for (auto it2 = next(it1); it2 != L.end(); ++it2) {			
			if (*it2 < *min_it) {				
				min_it = it2;				
			}			
		}
		
		/// Intercambia el primer elemento del contenedor no ordenado con el menor elemento encontrado		
		if (min_it != it1) {
			iter_swap(it1, min_it);
		}
	}
}

int main(void){
	list<int> L = {4,2,6,1,3,5};	
	show_list(L);			
	selection_sort(L); // IN-PLACE
	show_list(L);
	
}	
