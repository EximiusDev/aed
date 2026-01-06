#include <iostream>
#include <map>
#include <list>
#include <graphviz.hpp>

using namespace aed;
using namespace std;

void show_map(map<int,list<int>> &M)
{
	cout<<"M={"<<endl;
	for(typename map<int,list<int>>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]=";
		list<int>::iterator itList = (*it).second.begin();
			while (itList != (*it).second.end())
			{
				cout << *itList <<", ";		
				itList++;
			}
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

/*
7) Camino. Implemente la funcion bool es_camino(map<int,list<int>> G, list<int> &L) que
recibe una lista L y determina si es o no camino en el grafo G. El grafo se representa como un
mapa que relaciona cada vertice (clave) con la lista de sus vertices adyacentes (valor).
*/

bool es_vecino(list<int>& L, int nodo) {
	for(auto it = L.begin(); it != L.end(); it++){
		if(*it == nodo) return true;
	}
	return false;
}

bool es_camino(map<int,list<int>> G, list<int> &L) {
	/// es camino
	//auto it_L = L.begin();
	for(auto it_L = L.begin(); it_L != L.end(); it_L++){
		if( G.find(*it_L) != G.end() ){
			/*
			for(auto it_M = G.begin(); it_M != G.end(); it_M++){
				if(! es_vecino(it_M->second , *it_L) ) return false;
			}*/
			
			if( next(it_L) != L.end() ){
				// if(! es_vecino( (G[*it_L]) , *(next(it_L)) )) return false;
				if(! es_vecino( G.find(*it_L)->second , *next(it_L) )) return false; // si estamos en la ultima pos toma el dato (desconocido) del L.end() 
			}
			else // no es necesario, en la ultima pos todas las adyacencias ya se verificaron (se verifico la adyacencia en la anterior)
				if(! es_vecino( (G[*it_L]) , *(prev(it_L)) )) return false; // no es necesario, next == end todas las adyacencias ya se verificaron 
		}
		else return false;
	}
	
	return true;
}


int main(void)
{	
	map<int, list<int>> G = {
		{1, {2,6}},
		{2, {1,3,4,5}},
		{3, {2,5,7}},
		{4, {2,6}},
		{5, {2,3}},
		{6, {1,4,7}},
		{7, {3,6}}
	};
	
	
	graph2dot(G);
	
	list<int> L = {1,2,3,5,3,7,6};
	list<int> L1 = {1,3,5,3};
	list<int> L2 = {1,4,6};
	
	cout<<"L es camino? "<< es_camino(G,L)<<endl;
	cout<<"L1 es camino? "<< es_camino(G,L1)<<endl;
	cout<<"L2 es camino? "<< es_camino(G,L2)<<endl;
	// 0 es falso
	// 1 es verdadero
	
}

/* /// De jeremias, no anda
bool es_camino(map<int,list<int>> G, list<int> &L) {	auto it = L.begin();	while(next(it)!=L.end()){		if(G.find(*it)!=G.end()){			auto itg = G[*it].begin();			auto itaux = next(it);			while(itg !=G[*it].end()){				if(*itg == *itaux){					break;				}				itg++;			}			if(itg == G[*it].end()){				return false;			}		} else {			return false;		}		it++;	}	return true;}
*/
/*
Emanuel Forlin 18:38
	bool es_camino(map<int,list<int>> G, list<int> &L) {	auto it = L.begin();	while (it != L.end()) {		if (G.find(*it) == G.end()) return false;		if (es_vecino(G[*it], *next(it))) {			++it;			continue;		} else {			return false;		}	}	return true;}
	
	Gino Pighin  to  Everyone 18:39
		bool es_camino(map<int,list<int>> G, list<int> &L) {		auto it1 = L.begin();		auto it2 = next(it1);		while(it2 != L.end()){			if(es_vecino(G.find(*it1)->second,*it2)){				it1++;			}else{				return false;			}			it2 = next(it1);		}		return true;	}
		
		Ismael Enrique 18:41
			bool es_camino(map<int,list<int>> G, list<int> &L) {			auto it=L.begin();			while(it!=prev(L.end())){				auto itG=G.find(*it);				if(itG!=G.end()){					it++;				}else{					return false;				}				auto itGV=find(itG->second.begin(),itG->second.end(),*it);				if(itGV==itG->second.end()){					return false;				}			}			return true;		}
*/
/*
Martin Guzman 18:42
	bool es_camino(map<int, list<int>> G, list<int> &L) {	bool r = true;	auto it = L.begin();	while (r and next(it) != L.end()) {		if (es_vecino(G[*it], *next(it)))			it++;		else			r = false;	}	return r;}
*/
/*
García Agustín 18:50
	bool es_camino(map<int,list<int>> G, list<int> &L) {	for( auto it=L.begin(); it!=L.end(); ++it )    { if (G.find(*it)!=G.end()and next(it)!= L.end() and !es_vecino(G[*it],(*next(it))) )		return false;	};		return true;}
*/
