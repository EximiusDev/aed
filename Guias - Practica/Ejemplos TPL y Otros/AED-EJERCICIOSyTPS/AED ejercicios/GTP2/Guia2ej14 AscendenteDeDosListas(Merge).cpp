#include <iostream>
#include <list>
using namespace std;
void merge(list<int> &L1, list<int> &L2, list<int>& L){
	auto it1=L1.begin();auto it2=L2.begin();
	while((it1!=L1.end())and(it2!=L2.end())){
		if(*it1<*it2){
			L.push_back(*it1);
			it1++;
		}
		else{
			L.push_back(*it2);
			it2++;
		}
	}
	if(it1!=L1.end())L.insert(L.end(),it1,L1.end());
	if(it2!=L2.end())L.insert(L.end(),it2,L2.end());
}

int main() {
	list<int> l1={5,6,7,8,9,10,11,12,13,14};
	list<int> l2={1,2,3,4,5};
	list<int> L;
	merge(l1,l2,L);
	for(list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		cout<<*it<<" ";
	}
	return 0;
}

