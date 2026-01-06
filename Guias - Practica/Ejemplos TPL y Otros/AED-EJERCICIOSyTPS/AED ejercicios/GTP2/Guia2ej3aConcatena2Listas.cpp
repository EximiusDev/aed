#include <iostream>
#include <list>
using namespace std;
list<int> concatenar_listas(list<int>L1, list<int>L2){
	for(list<int>::iterator it=L2.begin(); it!=L2.end(); ++it ) {  
		L1.insert(L1.end(),*it);
	}
	return L1;
}
	
int main() {
	list<int> l1={1,2,3,4}; list<int> l2={5,6,7,8};
	l1=concatenar_listas(l1,l2);
	for(list<int>::iterator it=l1.begin(); it!=l1.end(); ++it ) {  
		cout<< *it << "    ";
	}
	return 0;
}

