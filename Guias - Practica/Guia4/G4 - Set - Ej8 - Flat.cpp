#include <iostream>
#include <set>
#include <list>
#include <vector>

using namespace std;

void show_set(set<int> A) {
	cout<<"{ ";
	for(auto i:A) {
		cout<<i<<" ";
	}
	cout<<"}"<<endl;
}
/*
8) Flat. Se esta disenando una red interconectada por switches y se desea, para reducir lo mas posible
la latencia entre nodos, que cada par de nodos este conectado en forma directa por al menos un
switch. Sabemos que el numero de nodos es n y tenemos un vector< set<int> > sw que contiene
para cada switch el conjunto de los nodos conectados por ese switch, es decir sw[j] es un conjunto
de enteros que representa el conjunto de nodos inteconectados por el switch j.
Se pide escribir una funcion predicado bool flat(vector< set<int> > &sw, int n) que retorne
verdadero si cada par de enteros (jk) con 0 jk < n esta contenido en al menos uno de los
conjuntos en sw[].
/////////////////////
En el ejemplo de la gura tenemos 8 nodos conectados via 3 switches y puede veri carse que
cualquier par de nodos esta conectado en forma directa a traves de al menos un switch. Para este
ejemplo el vector sw sera
sw[0] = 01234 sw[1]= 01567 sw[2]= 234567
Por lo tanto flat(sw,8) debe retornar true. Por otra parte si tenemos
sw[0] = 0234 sw[1]= 0157 sw[2]= 23567
entonces los pares (06), (12), (13), (14), (16), (45), (46) y (47) no estan conectados en
forma directa y flat(sw,8) debe retornar false
*/


template<typename Q>
bool iguales(set<Q>S1, set<Q>S2){
	auto it_set2 = S2.begin();
	for(auto it_set1 = S1.begin(); it_set1 != S1.end(); it_set1++){
		if(it_set2 == S2.end() ) return false;
		if(*it_set2 != *it_set1) return false;
		it_set2++;
	}
	if(it_set2 != S2.end()) return false;
	return true;
}
template<typename T>
bool encontrado(T valor, set<T>S){
	for(auto it_set = S.begin(); it_set != S.end(); it_set++){
		if(valor == *it_set) return true;
	}
	return false;
}
bool flat (vector<set<int>> &sw, int n){
	set<int> elementos;
	list<set<int>>pares_parciales;
	
	//cout <<"pares_parciales"<< endl;
	
	for(auto it_sw = sw.begin(); it_sw != sw.end(); it_sw++){
		
		for(auto it_set = it_sw->begin(); it_set != (*it_sw).end(); it_set++){
			if( ! encontrado(*it_set, elementos) ) elementos.insert(*it_set);
		}
		
		for(auto it_set = it_sw->begin(); it_set != it_sw->end(); it_set++){
			for(auto it_set2 = next(it_set); it_set2 != it_sw->end(); it_set2++){
				
				set<int>aux;
				aux.insert(*it_set);
				aux.insert(*it_set2);
				bool ya_agregado = false;
				for(auto it_l_set = pares_parciales.begin(); it_l_set != pares_parciales.end(); it_l_set++){
					ya_agregado = iguales(*it_l_set, aux);
					if(ya_agregado) break;
				}
				if( ! ya_agregado){
					pares_parciales.push_back(aux);
					//cout <<*it_set<<" "<<*it_set2<<"- ";
				}
			}
		}
	}
	
	//cout << endl;
	//cout <<"pares_totales"<< endl;
	//cout << endl;
	
	list<set<int>>pares_totales;
	
	for(auto it_set = elementos.begin(); it_set != elementos.end(); it_set++){
		for(auto it_set2 = next(it_set); it_set2 != elementos.end(); it_set2++){
			set<int>aux;
			aux.insert(*it_set);
			aux.insert(*it_set2);
			
			bool ya_agregado = false;
			for(auto it_l_set = pares_totales.begin(); it_l_set != pares_totales.end(); it_l_set++){
				ya_agregado = iguales(*it_l_set, aux);
				if(ya_agregado) break;
			}
			if( ! ya_agregado){
				pares_totales.push_back(aux);
				//cout <<*it_set<<" "<<*it_set2<<"- ";
			}
		}
	}
	
	if(pares_totales.size() == pares_parciales.size() ) return true;
	else return false;
}

int main()
{
	set<int> sw0 = {0,1,2,3,4};
	set<int> sw1 = {0,1,5,6,7};
	set<int> sw2 = {2,3,4,5,6,7};
	
	set<int> sw0_b = {0,2,3,4};
	set<int> sw1_b = {0,1,5,7};
	set<int> sw2_b = {2,3,5,6,7};
	
	vector<set<int>> sw = {sw0, sw1, sw2};
	
	vector<set<int>> sw_b = {sw0_b, sw1_b, sw2_b};
	
		cout << flat(sw,8) << endl;
		cout << flat(sw_b,8) << endl;
	return 0;
}
