#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

void selection_sort(list<int> &L){
	list<int>::iterator it=L.begin();
	list<int>::iterator min;
	
	while(it!=L.end()){
		min=(min_element(it,L.end()));
		swap(min,it);
		it++;
	}
}

int main() {
	list<int> L1= {1,4,5,6,75,4,64,6,5,8,19,11};
	selection_sort(L1);
	for(list<int>::iterator it=L1.begin(); it!=L1.end(); ++it ) {  
		cout<< *it << "    ";
	}
	return 0;
}

