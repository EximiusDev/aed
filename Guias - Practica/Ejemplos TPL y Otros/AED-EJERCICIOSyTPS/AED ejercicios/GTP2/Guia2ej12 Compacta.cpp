#include <iostream>
#include <list>
using namespace std;
void compacta(list<int> &L,list<int> &S){
	if(S.empty())return;
	auto it=S.begin();
	int suma=0;
	int cont=0;
	auto itL=L.begin();
	while((it!=S.end())and(L.end()!=itL)){
		cont++;
		suma+=*itL;
		itL=L.erase(itL);
		if(cont==*it){
			L.insert(itL,suma);
			it++;
			suma=0;
			cont=0;
		}
	}
	if(suma!=0)L.push_back(suma);
}
int main() {
	list<int> l1={1,2,3,4,5,6,7,8,9,10,11,12,13,14};
	list<int> l2={3,2,5};
	compacta(l1,l2);
	for(list<int>::iterator it=l1.begin(); it!=l1.end(); ++it ) { 
		cout<<*it<<" ";
	}
	return 0;
}

