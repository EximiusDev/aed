#include <iostream>
#include <list>
using namespace std;
/*ReemplazaSecuencia. Dada una lista de enteros L y dos listas SEQ y REEMP, posiblemente de
distintas longitudes, escribir una funci´on void reemplaza(list<int> &L, list<int>& SEQ,
list<int> &REEMP), que busca todas las secuencias de SEQ en L y las reemplaza por REEMP. Por
ejemplo, si L=(1,2,3,4,5,1,2,3,4,5,1,2,3,4,5), SEQ=(4,5,1) y REEMP=(9,7,3), entonces
despu´es de llamar a reemplaza(L,SEQ,REEMP), debe quedar
L=(1,2,3,9,7,3,2,3,9,7,3,2,3,4,5). Para implementar este algoritmo primero buscar desde el
principio la secuencia SEQ, al encontrarla, reemplazar por REEMP, luego seguir buscando a partir
del siguiente elemento al ´ultimo de REEMP*/
void show_list(list<int>& L) {	cout<<"(";	for(list<int>::iterator it=L.begin();it!=L.end();it++) {		cout<<*it<<" ";	}	cout<<")";}
void reemplaza(list<int> &L, list<int>& SEQ,list<int> &REEMP){
	auto it = L.begin();
	while(it!=L.end()){
		if(*it==*SEQ.begin()){
			int cont=1;
			auto it_ini = it;
			for(auto it_seq = next(SEQ.begin()); (it_seq!=SEQ.end() and it!=L.end()); it_seq++){
				it++;
				if(*it==*it_seq) cont++;
			}
			if(cont==SEQ.size()){
				it++;
				L.erase(it_ini,it);
				L.insert(it,REEMP.begin(), REEMP.end());
				it--;
			}
			else it = it_ini;
		}
		it++;
	}
}
	void reemplaza3(list<int> &L, list<int>& SEQ, list<int> &REEMP){						auto it1=L.begin();		auto it2=SEQ.begin();		int cont=0;		int sec=0;		while(it1 != L.end()){			auto primero = L.begin();			auto ultimo = L.begin();			if(*it1 == *it2){				cont++;				it2++;				primero = it1;				if(cont==SEQ.size()){					ultimo = it1;					L.erase(primero,ultimo);					L.insert(prev(primero),REEMP.begin(),REEMP.end());					sec++;				}			}			it1++;		}	}
void reemplaza2(list<int> &L, list<int>& SEQ,list<int> &REEMP){
	auto it = L.begin();
	while(it!=L.end()){
		if(*it==*SEQ.begin()){
			list<int> aux;
			auto it_fin = next(it,SEQ.size());
			aux.insert(aux.begin(), it, it_fin);
			if(SEQ==aux){
				auto it_pos = it;
				it=it_fin;
				L.erase(it_pos,it);
				L.insert(it,REEMP.begin(), REEMP.end());
				it--;
			}
		}
		it++;
	}
}
int main() {
	list<int>L = {1,2,3,4,5,1,4,5,1,2,3,4,5,1,2,3,4,5}, L2={4,5,1}, L3= {9,7,3,9};
	show_list(L);
	reemplaza2(L,L2,L3);
	show_list(L);
	return 0;
}

