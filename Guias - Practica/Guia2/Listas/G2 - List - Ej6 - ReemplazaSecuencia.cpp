#include <iostream>
#include <list>
using namespace std;

/*
6) ReemplazaSecuencia. Dada una lista de enteros L y dos listas SEQ y REEMP, posiblemente de
distintas longitudes, escribir una funci´on void reemplaza(list<int> &L, list<int>& SEQ,
list<int> &REEMP), que busca todas las secuencias de SEQ en L y las reemplaza por REEMP. Por
ejemplo, si L=(1,2,3,4,5,1,2,3,4,5,1,2,3,4,5), SEQ=(4,5,1) y REEMP=(9,7,3), entonces
despu´es de llamar a reemplaza(L,SEQ,REEMP), debe quedar
L=(1,2,3,9,7,3,2,3,9,7,3,2,3,4,5). Para implementar este algoritmo primero buscar desde el
principio la secuencia SEQ, al encontrarla, reemplazar por REEMP, luego seguir buscando a partir
del siguiente elemento al ´ultimo de REEMP
*/

template<class T>
void show_list(list<T>& L){
	cout<<"(";
	for(typename list<T>::iterator it = L.begin();it!=L.end();it++){
		cout<<*it<<" ";		
	}
	cout<<")";
}

void reemplaza(list<int> &L, list<int>& SEQ, list<int> &REEMP){  /// MIO , anda joyaa
	auto it_list = L.begin();
	auto it_init = L.begin();
	auto it_seq = SEQ.begin();
	
	while (it_list != L.end()){
		
		//cout<<*it_list<<", ";
		
		if(*it_list == *it_seq){ // while(it_list == *it_seq){
			it_list++;
			it_seq++;
			//cout<<"# ";
			if(it_seq ==  SEQ.end()){
				//cout<<"? ";
				L.erase(next(it_init), it_list );
				L.insert(next(it_init),REEMP.begin(), REEMP.end() ); // FALTA UN While para todo el REEMP
				it_seq = SEQ.begin();
				it_list = next(it_init);
			}
		}
		else { it_seq = SEQ.begin();
			it_init = it_list;
			it_list++;
		}
	}
}
	// */
	/*
void reemplaza(list<int> &L, list<int>& SEQ, list<int> &REEMP){ /// MIO , NO ANDA BIEN
	auto it_seq = SEQ.begin();
	auto it_init = L.begin();
	int cont = 0;
	for(auto it = L.begin(); it != L.end(); it++){
		it_init = it;
		it_seq = SEQ.begin();
		cont = 0;
		
		cout<<*it<<"- ";
		
		//if(*it_seq == *it) it_seq = it;
		while((*it_seq == *it) and (it != L.end())and (it_seq != SEQ.end())){
			//it_init--;
			cont++;
			it_seq++;
			it++;
			//cout<<*it<<"- "<<*it_seq<<", ";
			
			if ((it_seq) == SEQ.end() ){
				
				cout<<"++ ";
				
				//for(auto it2 = it_init; it2 != it; it2++){
					//L.erase(it2);
					cout<<"? ";
				//}
				L.erase(next(it_init), next(it) );
				
				//auto it_reemp = REEMP.begin();
				auto it_insert = it_init;
				for(auto it2 = REEMP.begin(); it2 != REEMP.end(); it2++){
					L.insert(it_insert,*it2);
					//it_insert++;
					cout<<"$ ";
				}
				//L.erase(it_init, it);
				//L.insert(it_init, *REEMP.begin(), *REEMP.end()); ///ARREGLAR INSERT
				//L.insert()
				
				cont = 0;
				it = it_init;
			}
			if((it == L.end()) ){
				cont = 0;
				
				//cout<<*it<<"/ "<<*it_seq<<"* ";
				//cout<<"!! ";
				
				it = it_init;
				
			}
		}
	}
	cout<<endl;
	//for(auto it = SEQ.begin(); it != SEQ.end(); it++){
		//cout<<*it<<endl;
	//}
	
}// */
	/*
void reemplaza(list<int> &L, list<int>& SEQ, list<int> &REEMP){ /// MIO , anda joyaa
	auto it_seq = SEQ.begin();
	auto it_init = L.begin();
	for(auto it = L.begin(); it != L.end(); it++){
		//cout<<*it<<"- ";
		
		if(*it_seq == *it){
			//cout<<"$ ";
			it_seq++;
		}
		else{
			it_init = it;
			
			it_seq = SEQ.begin();
			//cout<<"# ";
		}
		
		//if(it != it_init){
		if(it_seq == SEQ.end()){
			//auto it_reemp = REEMP.begin();
			//for(auto it2 = it_init; it_reemp != REEMP.end(); it2++){
				//L.erase(it2);
				//cout<<"? ";
			//	it_reemp++;
			//}
			L.erase(next(it_init), next(it) );
			
			//auto it_reemp = REEMP.begin();
			auto it_insert = ++it_init;
			//it_insert++;
			for(auto it2 = REEMP.begin(); it2 != REEMP.end(); it2++){
				L.insert(it_insert,*it2);
				//it_insert++;
				//cout<<"$ ";
					//it = next(it_insert);
			}
			//for(auto it2 = it_init; it2 != it; it2++){
				//L.erase(it2);
				//cout<<"? ";
			//}
			
			//it = next(it_init) ;
			it = (it_init) ;
			it_seq = SEQ.begin();
		}
	}
}
//  */
	/*
	void reemplaza(list<int> &L, list<int>& SEQ,list<int> &REEMP){ /// DE OTRA PERSONA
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
				}
				else it = it_ini;
			}
			it++;
		}
	}
// */
	/*
	void reemplaza(list<int> &L, list<int>& SEQ, list<int> &REEMP){	/// DE OTRA PERSONA (MODIFICADO POR MI)
		
		auto it1=L.begin();
		auto it2=SEQ.begin();
		int cont=0;
		int sec=0;
		
		auto primero = L.begin();
		auto ultimo = L.begin();
		
		while(it1 != L.end()){
			 
			//cout<<*it1<<", "; ///modif mia
			
			if(*it1 == *it2){
				cont++;
				it2++;
				//cout<<"# "; ///modif mia
				if(cont==SEQ.size()){
					//cout<<"!! "; ///modif mia
					ultimo = it1;
					it1 = primero;
					//L.erase(next(primero), ultimo); 
					L.erase(next(primero), next(ultimo) ); ///modif mia
					L.insert(next(primero),REEMP.begin(),REEMP.end());  ///modif mia
					sec++;
					
					//cout<<*primero<<"- ";
					//cout<<*ultimo<<"- ";
					
					cont=0; ///modif mia
					it2 = SEQ.begin(); ///modif mia
					primero = it1; ///modif mia
				}
			}
			else primero = it1; ///modif mia
			it1++;
		}
	}
	// */
	
	
int main() {
	list<int> L = {1,2,3,4,5,1,2,3,4,5,1,2,3,4,5};
	list<int> SEQ = {4,5,1};
	list<int> REEMP = {9,7,3};
	
	show_list(L);
	cout<<endl;
	
	reemplaza(L, SEQ, REEMP);
			
	show_list(L);
	cout<<endl;
	
	L = {1,2,3,4,5,1,2,3,4,5,1,2,3,4,5};
	SEQ = {4,};
	REEMP = {9,9,};
	
	reemplaza(L, SEQ, REEMP);
	
	show_list(L);
	
	return 0;
	
}





