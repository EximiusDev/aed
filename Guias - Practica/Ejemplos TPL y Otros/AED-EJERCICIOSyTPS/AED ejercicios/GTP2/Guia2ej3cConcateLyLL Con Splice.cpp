#include <iostream>
#include <list>
using namespace std;
list<int> concatenaC(list<list<int>> &LL){
	auto it = LL.begin();
	list<int>aux2;
	
	while(it!=LL.end()){
		aux2.splice(aux2.end(),*it);
		it++;
	}
	return (aux2);
}
int main() {
	list<list<int>> L1={{1,2,3},{4,5,6},{7,8,9}};
	list<int>R= concatenaC(L1);
	for( list<int>::iterator it=R.begin(); it!=R.end(); ++it ) { 
		cout<<*it<<" ";
	}
	return 0;
}
