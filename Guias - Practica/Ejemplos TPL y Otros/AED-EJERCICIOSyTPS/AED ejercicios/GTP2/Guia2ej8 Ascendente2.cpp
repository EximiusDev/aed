#include <iostream>
#include <list>
#include <vector>
using namespace std;
void ascendente2(vector<list<int>>&VL,list<int>l){
	if(l.empty())return;
	list<int>::iterator itl=next(l.begin());
	list<int>::iterator itaux=itl;
	while(itl!=l.end()){
		if((*itl<=*prev(itl))or(itl==prev(l.end()))){
			list<int>aux; aux.insert(aux.begin(),itaux,itl);
			VL.push_back(aux);
			itaux=itl;
		}
		itl++;
	}
}		
void mostrar(list<int>&L) {	cout << "{ ";	for(auto it=L.begin(); it!=L.end(); ++it ) { 		cout << *it << " ";	}	cout << "}";}
void mostrar2(list<list<int>> &LL) {	for(auto it : LL) mostrar(it);	cout << endl;}
void mostrar3(vector<list<int>> &VL) {	for(auto it : VL) mostrar(it);	cout << endl;
}
int main() {
	list<int> l1={1,2,3,4,5,6,7,8,9,10,4,5,6,11,4,5,6};
	vector<list<int>>VL;
	ascendente2(VL,l1);
	mostrar3(VL);
	return 0;
}
	
	
