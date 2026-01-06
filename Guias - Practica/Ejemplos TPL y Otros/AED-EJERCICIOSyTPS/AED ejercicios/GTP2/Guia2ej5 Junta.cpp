#include <iostream>
#include <list>
using namespace std;

void junta(list<int>&l, int n){
	list<int>::iterator it=l.begin();
	int suma=0,cont=0;
	while(it!=l.end()){
		if(cont<n){
			suma+=(*it);
		}else{
			l.insert(it,suma);
			suma=0;cont=0;
			suma+=(*it);
		}
		cont++;
		it=l.erase(it);
	}
	if(suma!=0)l.insert(l.end(),suma);
}
	
int main() {
	list<int> l1={1,2,3,4,5,6,7,8,9,10,11,12,13,14};
	junta(l1,3);
	for(list<int>::iterator it=l1.begin(); it!=l1.end(); ++it ) { 
		cout<<*it<<" ";
	}
	return 0;
}

