#include <iostream>
#include <list>
using namespace std;

/*
3) Concatena. Escriba procedimientos para concatenar: a) dos listas L1 y L2 usando insert; b) una
lista LL de n sublistas usando insert; c) una lista LL de n sublistas usando splice. Cada
procedimiento debe retornar el resultado en una lista nueva.
*/

void show_list(list<int> &L){	for (auto x : L)	{		cout << x <<", ";	}	cout << endl;}
/*
// NO ANDA
list<int> Concatena(list <int> &L1, list <int> &L2){ //a)
	list <int> Lc = L1;
	for(auto it = L2.begin(); it != L2.end(); ++it){
		//cout << *it <<"; ";
		Lc.insert(L1.end(),*it);
		//cout << *it <<"; ";
	}
	return Lc;
}//*/
/*
list<int> Concatena_a(list<int> L1, list<int> L2){
	list<int> Lc;
	L.insert(L.begin(),L1.begin(),L1.end());
	L.insert(L.end(),L2.begin(), L2.end());
	return Lc;
}//*/

list<int> Concatena_a(list <int> &L1, list <int> &L2){
	list <int> Lc;
	auto it_cont = Lc.begin();
	for(auto it = L1.begin(); it != L1.end(); ++it){
		Lc.insert(it_cont,*it);
		///cout << *it <<"; ";
		
		//it_cont++; /// ANDA con o sin esta linea
	}
	for(auto it = L2.begin(); it != L2.end(); ++it){
		Lc.insert(it_cont,*it);
		///cout << *it <<"; ";
		
		//it_cont++; /// ANDA con o sin esta linea
	}
	return Lc;
}//*/
	
void Concatena_b(list<list<int>>&LL, list<int> &L){ //LL es una lista de listas
	for(auto it = LL.begin(); it != LL.end(); it++){
		
		for(auto it2 = (*it).begin(); it2 != (*it).end(); it2++){
			// como LL es una listaq de listas (*it).begin() es la 1era posicion de la lista dentro de la lista
			L.insert(L.end(),*it2);
			///cout << *it2 <<"- ";
		}
	}
}  // Revisar
	
void Concatena_c(list<list<int>> LL, list<int> &L){
	for(auto it=LL.begin(); it!=LL.end(); it++){
		L.splice(L.end(), *it);
		///cout << *it <<"- ";
	}
}


int main() {
	
	list<int> L1 = {1,2,5,8};
	list<int> L2 = {3,4,81};
	
	show_list(L1);
	show_list(L2);
	cout<<endl;
	cout<<"Concatena_a"<<endl;
	list<int> Lc = Concatena_a(L1,L2);
	show_list(Lc);
	cout<<endl;
	
	cout<<"Concatena_b"<<endl;
	list<list<int>> LL= {L1,L2}; // meto L2 dentro la la lista L1 (L2 tiene sus elementos dentro de cada L1)		
	for (auto x : LL){		//cout << x <<", ";
		for(auto y : x){
			cout << y <<"; ";
		}	}
	cout << endl;
	show_list(*LL.begin());	cout << endl;
	Concatena_b(LL,L1);  // Revisar
	show_list(L1);
	cout << endl;
	
	L1 = {1,1,1};
	L2 = {2,2,2};
	list<list<int>> LL2= {L1,L2};
	Concatena_c(LL2,L1);
	show_list(L1);
	
	show_list(*LL2.begin());
	
	return 0;
}







