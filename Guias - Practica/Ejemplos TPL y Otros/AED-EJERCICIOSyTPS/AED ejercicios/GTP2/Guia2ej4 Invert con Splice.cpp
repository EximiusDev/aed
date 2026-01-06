#include <iostream>
#include <list>
using namespace std;

void invert(list<int> &L){
	list<int>::iterator it=L.begin();
	while(it!=prev(L.end())){
		L.splice(it,L,prev(L.end())); 
	}
}
int main() {
	list<int> l1={1,2,3,4,5,6,7,8,9,10,11};
	invert(l1);
	for( list<int>::iterator it=l1.begin(); it!=l1.end(); ++it ) { 
		cout<<*it<<" ";
	}
	return 0;
}

