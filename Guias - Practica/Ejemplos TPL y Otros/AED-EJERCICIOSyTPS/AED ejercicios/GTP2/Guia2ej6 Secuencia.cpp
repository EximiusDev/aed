#include <iostream>
#include <list>
using namespace std;

void remplaza_secuencia(list<int>&l, list<int>SEQ, list<int>REEMP){
	list<int>::iterator it=l.begin();
	list<int>::iterator aux;bool Cumple; 
	while(it!=l.end()){
		aux=it;
		for(list<int>::iterator itS=SEQ.begin(); itS!=SEQ.end(); ++itS ) { 
			if(*itS!=*aux){
				Cumple=false; break;
			}else{
				Cumple=true;
			}
			aux=next(aux);
		}
		if(Cumple){
			it=l.erase(it,aux);
			for( list<int>::iterator itR=REEMP.begin(); itR!=REEMP.end(); ++itR ) { 
				l.insert(it,*itR);
			}
		}
		it++;
	}
}
	
	int main() {
		list<int> l1={1,2,3,4,5,6,7,8,9,10,4,5,6,11,4,5,6};
		list<int> S={4,5,6},R={12,13,14,15};
		remplaza_secuencia(l1,S,R);
		for(list<int>::iterator it=l1.begin(); it!=l1.end(); ++it ) { 
			cout<<*it<<" ";
		}
		return 0;
	}
	
