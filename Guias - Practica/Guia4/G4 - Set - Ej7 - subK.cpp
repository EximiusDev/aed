#include <iostream>
#include <set>
#include <list>
#include <vector>

using namespace std;

void show_set(set<int> A) {
	cout<<"{ ";
	for(auto i:A) {
		cout<<i<<" ";
	}
	cout<<"}";
}


int main()
{
	set<int> S = {1,2,3,4,5};
	int k = 3;
	///             cant de bits activos
	/// [0,0,0,0] -> 0
	/// [0,0,0,1] -> 1
	/// [0,0,1,0] -> 1
	/// [0,0,1,1] -> 2 ---> queda
	/// ...
	/// [0,1,0,1] -> 2 ---> queda
	/// ...	
	/// [1,1,1,1] -> 4
	
	/// quedarnos con los que tienen k bits activos
	/// 
	
	/// rec. = {} //no tomo el 1
	/// rec.2 = {2}
	/// rec.2. = {2} //no toma el 3
	
	/// rec.23 = {2,3} //toma el 3 ---- pasa a la lista, k elementos, fin 
	
	
	/// rec.. = {}
	/// rec... = {}
	/// rec..3 = {3}
	
	/// rec1 = {1} //tomo el 1
	/// rec1. = {1} // no tomo el 2
	
	/// rec12 = {1,2} //tomo el dos --- pasa a la lista, fin
	
	/// {{1,2}, {1,3}, {1,4},{2,3},{2,4},{3,4}}
	/// {1,2} -> [ 1 1 0 0]
	/// {1,3} -> [1 0 1 0]
	/// {1,4} -> [1 0 0 1]
	
	list<set<int>> lSets = subK(S,k);
		
	show_list_of_sets(lSets);

	
	return 0;
}
