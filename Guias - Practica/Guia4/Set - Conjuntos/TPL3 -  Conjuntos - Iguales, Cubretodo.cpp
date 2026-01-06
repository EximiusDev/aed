#include <iostream>
#include <list>
#include <set>
using namespace std;

bool iguales(set<int>S1, set<int>S2){
	auto it_set2 = S2.begin();
	for(auto it_set1 = S1.begin(); it_set1 != S1.end(); it_set1++){
		if(it_set2 == S2.end() ) return false;
		if(*it_set2 != *it_set1) return false;
		it_set2++;
	}
	if(it_set2 != S2.end()) return false;
	return true;
}

bool cubre_todo(list<set<int>>&L, set<int>& U){ // todo los valores de L estan incluidos en U
	set<int>univ_parcial;
	for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
		for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
			
			///if(U.find( *it_set ) == U.end() ) return false;
			univ_parcial.insert(*it_set);
			
		}
		/*
		for(auto it_U = U.begin(); it_U != U.end(); it_U++){
			if(it_L_set->find( *it_U ) == it_L_set->end() ) //return false;
		}*/
	}
	if( iguales(univ_parcial, U) )return true;
	return false;
}
int main() {
	set<int>U = {1,2,3,5};
	list<set<int>> L;
	L = {{1,2},{2,3},{3,1,5}};///
	cout<<cubre_todo(L, U);
	
	return 0;
}







