#include <iostream>
#include <list>
using namespace std;

/*
4) Invierte. Escribir una funci´on void invert(list<int> &L), que invierte el orden de la lista L.
Este algoritmo debe implementarse in place y debe ser O(n). Restricci´on: no utilizar el m´etodo
size().
*/

void show_list(list<int> &L){	for (auto x : L){		cout << x <<", ";	}	cout << endl;}
	

void invert(list<int> &L){
	
	//for(auto it = L.begin(); it != L.end(); it++){
	auto it_front = L.begin(); 
	auto it_back = L.end();
	it_back--;
	
	while ((it_front != it_back) and (next(it_front) != it_back)){
		iter_swap(it_front,it_back);
		//swap(*it_front,*it_back);
		it_front++;
		it_back--;
	}
}	
	

/*
void invert(list<int> &L){ // no anda
	 
	for(auto it = L.end(); it != L.begin(); --it){
		auto itreverse = L.end() - it;
		swap(*it, *itreverse);
	}
}	// */ 
	/*
void invert(list<int> &L){ // DE OTRA PERSONA
	auto it1 = L.begin();
	auto it2 = L.end(); it2--;
	while (it1 != it2){
		cout<<"swap de "<<*it1<<" a "<<*it2<<endl;
		swap(*it1,*it2);
		it1++; 
		if (it1 == it2) break;
		it2--;
	}
}// */
/*
void invert(list<int> &L){ // DE OTRA PERSONA
	
	auto it = L.begin();	auto it_reverse = prev(L.end());	while(it != it_reverse and it_reverse!=prev(it)){		swap(*it_reverse, *it);		it++;		it_reverse--;	}
}// */


int main() {
	
	list<int> L = {1,2,3,4};
	show_list(L);
	
	/*
	list<int> L1 = {1,2,5,8};
	list<int> L2 = {3,4,8,1};
	//list<int> L = Concatena(L1,L2);
	*/
	
	invert(L);
	show_list(L);
	
	L = {1,2,3,4,5};
	show_list(L);
	invert(L);
	show_list(L);
	
	return 0;
}







