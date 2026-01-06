#include <iostream>
#include <list>

using namespace std;

list<int> max_sublist(list<int> &L) {

}

int main() {
	list<int> L =  {4,-3,11,-2};//{5,-3,-5,1,7,-2};//{4,-3,11,-2};
	list<int> Lmax = max_sublist(L);
	for (auto i = Lmax.begin(); i != Lmax.end(); i++) {
		cout << *i << " ";
	}
	cout << endl;
	return 0;
}
