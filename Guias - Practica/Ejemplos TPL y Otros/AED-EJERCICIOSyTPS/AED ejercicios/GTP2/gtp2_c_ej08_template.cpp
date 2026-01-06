#include <iostream>
#include <list>
#include <map>
using namespace std;

bool es_vecino(list<int>& L, int nodo) {
	for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		if(*it==nodo)return true;
	}
	return false;
}


void genCompConexa(map<int,list<int>>& G, map<int,bool>& visitados, int label, list<int>& cc) {
	visitados[label];
	cc.push_back(label);
	list<int>adyacentes=G[label];
	for(auto vecino:adyacentes){
		if(visitados.find(vecino)==visitados.end()){
			genCompConexa(G,visitados,vecino,cc);
		}
	}
}

list<list<int>> compConexas(map<int,list<int>> &G){	
	list<list<int>>CC;
	map<int,bool>visitados;
	while(visitados.size()!=G.size()){
		int label;
		for( map<int,list<int>>::iterator it=G.begin(); it!=G.end(); ++it ) { 
			if(visitados.find(it->first)==visitados.end()){
				label=it->first;
				break;
			}
		}
		list<int>cc;
		genCompConexa(G,visitados,label,cc);
		CC.push_back(cc);
	}
	return CC;
}
	
int main() {		
	map<int,list<int>> G={
		{0,{1}},
	{1,{0,3,4}},
		{2,{3}},
	{3,{1,2}},
		{4,{1}},
	{5,{6}},
		{6,{5,7}},
	{7,{6}}
	};
	list<list<int>> CC = compConexas(G);
	
	cout<<"Componentes conexas: "<<endl;
	for(auto cc : CC){
		cout<<"( ";
		for(auto x : cc){
			cout<<x<<" ";
		}
		cout<<")"<<endl;
	}
	
	return 0;
}
	
