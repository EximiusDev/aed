#include <iostream>
#include <list>
using namespace std;

list<int> concatenar_listas(list<list<int>>l1, list<int>l2){
	for(list<list<int>>::iterator it=l1.begin(); it!=l1.end(); ++it) {  
		list<int> aux=*it;
		l2.insert(l2.end(),aux.begin(),aux.end());
	}
	return l2;
}
int main() {
	list<int> l1={1,2,3,4}; list<int> l2={5,6,7,8};
	list<list<int>>LL={l1,l2};
	l2=concatenar_listas(LL,l2);
		for(list<int>::iterator it=l2.begin(); it!=l2.end(); ++it ) {  
		cout<< *it << "    ";
	}
	return 0;
}

