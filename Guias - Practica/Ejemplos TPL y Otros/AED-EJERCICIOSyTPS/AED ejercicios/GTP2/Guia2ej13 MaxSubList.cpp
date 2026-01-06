#include <iostream>
#include <list>
#include <numeric>
using namespace std;
list<int> max_sublist(list<int> &L){
	list<int> max; max.push_back(0);
	for(list<int>::iterator it=L.begin(); it!=L.end(); ++it ) {
		list<int>::iterator it2=it;
		while(it2!=L.end()){
			if(accumulate(it,next(it2),0)>accumulate(max.begin(),max.end(),0)){
				max={};
				max.insert(max.begin(),it,next(it2));
			}
			it2++;
		}
	}
	return max;
}
int main() {
	list<int> l1={-4,5,1,2,3,4,-10,18};
	l1=max_sublist(l1);
	for(list<int>::iterator it=l1.begin(); it!=l1.end(); ++it ) { 
		cout<<*it<<" ";
	}
	return 0;
}

