#include <iostream>
#include <list>
#include <map>
//#include <graphviz.hpp>
//using namespace aed;
using namespace std;
bool es_vecino(list<int>& L, int nodo) {
	for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		if(*it==nodo)return true;
	}
	return false;
}
bool es_camino(map<int,list<int>> G, list<int> &L) {
	for(list<int>::iterator it=L.begin(); it!=prev(L.end()); ++it ) { 
		if(!es_vecino(G[*it],*next(it)))return false;
	}
	return true;
}
bool pertenece(list<int>& L, int nodo) {
	for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		if(*it==nodo)return true;
	}
	return false;
}

bool has_duplicates(list<int> L){
	for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		for(list<int>::iterator it2=next(it); it2!=L.end(); ++it2 ) { 
			if(*it2==*it)return true;
		}
	}
	return false;
} 
/// isHamilt. Dado un grafo map<int, list<int> >G y una lista de vertices list<int> L determinar
/// si L es un camino hamiltoniano en G.
bool is_hamilt(map<int,list<int>>& G, list<int>& L) {
	if(has_duplicates(L))return false;
	if(es_camino(G,L)){
		map<int,list<int>>::iterator it=G.begin();
		while(it!=G.end()){
			if(!(pertenece(L,it->first)))return false;
			it++;
		}
	}else return false;
	return true;
}
int main(int argc, char *argv[]) {
	map<int, list<int>> G = {
		{1, {2,6}},
		{2, {1,3,4,5}},
		{3, {2,5,7}},
		{4, {2,6}},
		{5, {2,3}},
		{6, {1,4,7}},
		{7, {3,6}}
	};
	list<int> LH = {1,6,4,2,5,3,7};
	cout<< "LH es camino hamiltoniano? ";
	if(is_hamilt(G,LH))cout<<"Si";
	else cout<<"No";
	//graph2dot(G);
	return 0;
	}
