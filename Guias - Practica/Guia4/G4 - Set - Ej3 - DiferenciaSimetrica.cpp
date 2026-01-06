#include <iostream>
#include <set>
#include <vector>
#include <list>

using namespace std;

void show_set(set<int> A)
{
	cout << "{ ";
	for (auto i:A)
	{
		cout << i <<" ";		
	}
	cout << "}" << endl;
}
template<typename Q>
	void set_union(set<Q> &A, set<Q> &B, set<Q> &C){
	//void set_union(set<int> &A, set<int> &B, set<int> &C){
	set<int>::iterator it_A = A.begin();
	set<int>::iterator it_B = B.begin();
	while(it_A != A.end() and it_B != B.end() ){
		
		if(*it_A == *it_B){
			C.insert(C.end(), *it_A );
			it_A++;
			it_B++;
		}
		else if(*it_A < *it_B){
			C.insert(*it_A);
			it_A++;
		}
		else if(*it_A > *it_B){
			C.insert(*it_B);
			it_B++;
		}
	}
	while( it_A != A.end() ){
		C.insert(*it_A);
		it_A++;
	}
	while( it_B != B.end() ){
		C.insert(*it_B);
		it_B++;
	}
}
template<typename T>
void set_difference(set<T> &A, set<T> &B, set<T> &C){
	//void set_difference(set<int> &A, set<int> &B, set<int> &C){
	set<int>::iterator it_A = A.begin();
	set<int>::iterator it_B = B.begin();
	while(it_A != A.end() and it_B != B.end() ){
		//cout<<*it_A<<" ";
		if(*it_A == *it_B){
			//C.insert(C.end(), *it_A );
			it_A++;
			it_B++;
		}
		else if(*it_A < *it_B){
			//cout<<*it_A<<" ";
			C.insert(*it_A);
			it_A++;
		}
		else if(*it_A > *it_B){
			//C.insert(*it_B);
			it_B++;
		}
		
	}
	while( it_A != A.end() ){
		C.insert(*it_A);
		it_A++;
	}
}

template<typename W>
		void set_intersection(set<W> &A, set<W> &B, set<W> &C){
	//void set_intersection(set<int> &A, set<int> &B, set<int> &C){
	set<int>::iterator it_A = A.begin();
	set<int>::iterator it_B = B.begin();
	while(it_A != A.end() and it_B != B.end() ){
		
		if(*it_A == *it_B){
			C.insert(C.end(), *it_A ); //C.insert(*it_A);
			it_A++;
			it_B++;
		}
		else if(*it_A < *it_B){
			//C.insert(*it_A);
			it_A++;
		}
		else if(*it_A > *it_B){
			//C.insert(*it_B);
			it_B++;
		}
	}
}

/*
3) DiferenciaSimetrica. Dada una lista de conjuntos de enteros list< set<int> > l escribir una
funcion void diffsym(list< set<int> > &L, set<int> &ad) que retorna en ad el conjunto de
los elementos que pertenecen a uno y solo uno de los conjuntos de L. Por ejemplo, si
L = ({1,2,3},{2,4,5},{4,6}) entonces ad = {1,3,5,6}. Notar que si el numero de conjuntos
en L es 2 y los llamamos A y B, entonces debe retornar ad = (A-B) (B-A).
*/

void diffsym(list< set<int> > &L, set<int> &ad){
	set<int> intersec;
	set<int> unido;
	set<int> prev;
	//list<set<int>> intersec;
	for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
		set<int> A;
		set_union( *it_L_set, unido , A);
		unido.clear();
		unido = A;
		
		//if ( next(it_L_set) )auto it_L_set2 = next(it_L_set);
		
		for(auto it_L_set2 = next(it_L_set); it_L_set2 != L.end(); it_L_set2++){
			set<int> B, C, D , E;
			
			set_intersection(*it_L_set, *it_L_set2 , B);
			set_union( intersec, B , C);
			intersec.clear();
			intersec = C;
		}
	}
	set_difference( unido, intersec, ad);
}

int main()
{	
	
	list<set<int>> L = {{1,2,3},{2,4,5},{2,4,6}}; //{1,3,5,6}
	
	
	set<int> ad;
	diffsym(L, ad);
	show_set(ad);
	//show_set(C);
	
	return 0;
}
