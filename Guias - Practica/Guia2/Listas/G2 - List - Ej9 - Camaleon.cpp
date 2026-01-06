#include <iostream>
#include <list>

using namespace std;

/*
9) Camaleon. Implemente los predicados bool menor(int x, int y), bool mayor(int x, int y)
y bool dist(int x, int y) que retornen verdadero si x es menor, mayor o menor en valor
absoluto que y respectivamente. Luego implemente una funcion
ordena(list<int> &L, bool (*f)(int,int)) que ordene la lista L dependiendo de la funcion
f pasada como parametro.
*/


void show_list(list<int>& L){
	cout<<"(";
	for(auto it = L.begin();it!=L.end();it++){
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}
	
bool menor(int x, int y){
//		if(x < y)
//			return true;
//		else return false;
	return x<y;
}

bool mayor(int x, int y){
//		if(x > y)
//			return true;
//		else return false;
	return x>y;
}

bool distance(int x,int y){
	return abs(x)<abs(y);
}
	
void ordena(list<int> &L, bool (*f)(int,int)){
	list<int>L2;
	
	list<int>::iterator it = L.begin();
	
	
	while( ! L.empty() ){
		auto camaleon = L.begin();
		
		for(auto it2 = L.begin(); it2 != L.end(); it2++ ){
			if( f( *it2 , *camaleon ) ){
				camaleon = it2;
			}
		}
		L2.push_back( *camaleon);
		L.erase(camaleon);
		
		//it++;
	}
	L.swap(L2);
}

void ordena2(list<int> &L, bool (*f)(int,int)){
	list<int>::iterator it = L.begin();
	auto camaleon = L.begin();
	
	while(it != L.end() ){
		for(auto it2 = it; it2 != L.end(); it2++ ){
			if( f( *it2 , *camaleon ) ){
				camaleon = it;
			}
		}
		swap(*camaleon, *it);
		
		it++;
	}
}

int main() {
	cout<<endl<<"Lista: "<<endl;
	list<int> L2 = {1, 2, 3, -2, 4, -7, 7, -5, 6, 9};
	show_list(L2);
	cout<<endl<<"Ordenamientos: (menor)"<<endl;
	ordena(L2,menor);
	show_list(L2);
	
	cout<<endl<<"Ordenamientos: (mayor)"<<endl;
	ordena(L2,mayor);
	show_list(L2);
	
	cout<<endl<<"Ordenamientos: (dist)"<<endl;
	ordena(L2,distance);
	show_list(L2);
	
	return 0;
}
