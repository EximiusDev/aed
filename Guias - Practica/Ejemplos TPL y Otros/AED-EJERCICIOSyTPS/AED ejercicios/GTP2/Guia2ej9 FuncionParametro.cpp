#include <iostream>
#include <list>
using namespace std;
bool menor(int x,int y){
	if(x<y)return true;
	return false;
}
bool mayor(int x,int y){
	if(x>y)return true;
	return false;
}

void ordena(list<int>&L,bool(*f)(int,int)){
	list<int>::iterator it=L.begin();
	while(it!=prev(L.end())) { 
		list<int>::iterator it2=next(it);
		list<int>::iterator cumple=it;
		while(it2!=L.end()) { 
			if(f(*it2,*cumple)){
				cumple=it2;
			}
			it2++;
		}
		if(cumple!=it){
			L.erase(cumple);
			L.insert(it,*cumple);
		}
		else it++;
	}
}
int main() {
	list<int> L={12,1,2,3,4,5,6,7,8,9,10,4,5,6,11,4,5,6};
	ordena(L,menor);
for(list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
	cout<<*it<<" ";
}
	return 0;
}

