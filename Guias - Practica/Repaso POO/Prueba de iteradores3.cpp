#include <iostream>
#include <list>
using namespace std;


void show_it_list(list<int> &L){
		
	auto it = L.begin(); // list<int>::iterator it = L.begin();
	while(it != L.end()){
		cout<<&it<<": "<<*it<<endl;
		it++;
	}
	cout<<endl;
}
	
void modificar_aux(list<int> &L){
	cout<<"modificar_aux"<<endl;
	list <int> L2 = L;
	L2.sort();
	//show_it_list(L2);
}
	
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
				cout<<*it_min<<" ";
			}
		}
		aux_val = *it_cont;
		*it_cont = *it_min;
		*it_min = aux_val;
		
		it_cont++;
	}
	cout<<endl<<" ";
}

void ordena_inPlace(list<int> &L){
	auto it_min = L.begin();
	auto it_pos = L.begin();
	for(auto it = L.begin(); it != L.end(); it++){
		
	}
}
	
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
				cout<<*it_min<<" ";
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

int main() {
	list<int> L = {1,2,3,4,5,1,2,3,4,5,1,2,3,4,5};
	cout<<"list"<<endl;
	show_it_list(L);
	
	modificar_aux(L);
	show_it_list(L);
	
	//ordena_con_aux(L);
	ordena_con_aux_alter(L);
	show_it_list(L);
	
	ordena_in_place1(L);
	//ordena_inPlace(L);
	show_it_list(L);
	
	return 0;
}







