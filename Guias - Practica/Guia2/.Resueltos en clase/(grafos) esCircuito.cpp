#include <iostream>
#include <list>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;
// p q                   (prevL.end())
// 1 2 3 4 3 4 5 3 6 7 8 1
//-> p q 
//2,1,20,19,18,2
bool esAdyacente(list<int> adyacentes,int verticeAConsultar){
	for(int x:adyacentes){
		if( x == verticeAConsultar) return true;
	}
	return false;
}

bool recorrer(map<int,list<int>> G,list<int> L){
	auto p = L.begin();
	auto q = next(p);
	while(p != prev(L.end())){
		if(q != L.end()){
			if(!esAdyacente(G[*p],*q))return false;
			
		}
		q++;
		p++;
	}
	return true;
}


bool esCircuito(map<int,list<int>> G,list<int> L){
	auto it =L.begin();
	auto it2 = prev(L.end());
	//primero verificar si empieza y termina en el mismo lugar
	if(*it != *it2) return false;
	//Si lo puede recorrer entonces es un circuito sino no
	if(recorrer(G,L)) return true;
	else return false;
	
}

void mostrarLista(list<int> L){
	cout<<"(";
	for(auto it = L.begin() ; it != L.end() ;++it){
		if(it != prev(L.end()))cout<<*it<<",";
		else cout<<*it;
	}
	cout<<")";
	cout<<endl;
}
	
	

int main() {
	
	map<int,list<int>> G={
		{1,{2,20,5}},
		{2,{1,18,3}},
		{3,{2,4,16}},
		{4,{3,5,14}},
		{5,{4,6,1}},
		{6,{7,13,5}},
		{7,{8,6,20}},
		{8,{9,12,7}},	
		{9,{10,8,19}},
		{10,{9,17,11}},
		{11,{10,15,12}},
		{12,{11,13,8}},
		{13,{12,14,6}},
		{14,{13,4,15}},
		{15,{14,16,11}},
		{16,{15,3,17}},
		{17,{10,16,18}},
		{18,{17,19,2}},
		{19,{18,20,9}},
		{20,{1,19,7}},	
	};
	
	list<int> L1={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
	list<int> L2={8,7,20,1,5,6,13,14,15,11,12,8};
	
	//graph2dot(G);
	cout<<"Primer lista"<<endl;
	mostrarLista(L1);
	if(esCircuito(G,L1)){
		cout<<"Es circuito"<<endl;
	}else{
		cout<<"No es circuito"<<endl;
	}
	cout<<endl<<endl;
	cout<<"Segunda lista"<<endl;
	mostrarLista(L2);
	if(esCircuito(G,L2)){
		cout<<"Es circuito"<<endl;
	}else{
		cout<<"No es circuito"<<endl;
	}
	
	
	return 0;
}







