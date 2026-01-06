#include <iostream>
#include <map>
#include <list>
#include <climits>
using namespace std;
void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}


float Dijkstra(map<int,map<int,float>> &G, int u, int v, list<int>&path){
	map<int,float>Etiquetas;
	auto it=G[u].begin();
	
	while(it!=G[u].end()){
		Etiquetas[(*it).first]=(*it).second; ///Pone etiqueta de peso a los puntos que se conectan con u
		it++;
	}
	Etiquetas[1]=0;
	auto it2=Etiquetas.begin(); 
	it2++;
	while(it2!=Etiquetas.end()){
		cout<<(*it2).first<<endl;
		bool Reanudar=false;
		it=G[(*it2).first].begin();
		while(it!=G[(*it2).first].end()){
			cout<<"caca";
			float peso=(*it2).second+(*it).second; ///Es la suma entre el peso del etiquetado y el peso hacia alguno de sus vertices conexos;
			cout<<(*it2).second<<"+"<<(*it).second<<endl;
			if((Etiquetas.find((*it).first)==Etiquetas.end())or(Etiquetas[(*it).first]>peso)){ 
				Etiquetas[(*it).first]=peso; ///Si el vertice conexo no existe se crea, y si existe pero tiene más peso se le cambia;
				cout<<(*it).first<<" peso:"<<peso<<endl;
				Reanudar=true;
				
			}
			it++;
		}
		if(Reanudar)it2=Etiquetas.begin(); ///Si se cambió algún peso o agregó una etiqueta reanuda;
		else it2++;
	}
	if(Etiquetas.find(v)==Etiquetas.end())return 10000; ///No existe camino;
	int k=v;
	float suma=0;
	while(10!=1){
		it=G[k].begin();
		auto itmenor=it;
		it++;
		while(it!=G[v].end()){
			if((*it).second<(*itmenor).second){
				itmenor=it; ///Busqueda del camino mas corto a k;
			}
			it++;
		}
		suma+=(Etiquetas[k]-(*itmenor).second);
		k=(*itmenor).first;
		if(suma==Etiquetas[v])break;
	}
	return Etiquetas[v];
}

int main() {
	map<int,map<int,float>> graphW {
	{1,{
		{2,2}, ///2=2;3=3;4=5;5=4;6=7; camino=2,5,4,6;
		{3,3},
	}},
	{2,{
		{1,2},
		{4,5},
		{5,2}
	}},
	{3,{
		{1,3},
		{5,5}
	}},
	{4,{
		{2,5},
		{5,1},
		{6,2}
	}},
	{'5',{
		{'2',2},
		{'3',5},
		{'4',1},
		{'6',4}
	}},
	{'6',{
		{'4',2},
		{'5',4}
	}}
	}; 
	list<int>camino;
	cout<<Dijkstra(graphW,1,6,camino)<<endl;
	show_list(camino);
	return 0;
}

