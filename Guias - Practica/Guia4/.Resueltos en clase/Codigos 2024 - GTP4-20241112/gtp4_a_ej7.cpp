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

void show_list_of_sets(list<set<int>> &lSets){
	list<set<int>>::iterator itA = lSets.begin();
	cout << "{ ";
	while (itA != lSets.end())
	{
		show_set(*itA);
		cout << ", ";
		itA++;
	}	
	cout << "} ";
}

	

///auxiliar	
	void subK(set<int> &S,set<int>::iterator itS, int k, list<set<int>> &L, set<int> s) 
	{			
		if (s.size() == k) 
		{			
			/// agregamos a la lista y salimos
			L.push_back(s);
			return;
		}
		
		if (itS == S.end()) 
		{
			return; 
		}
		
		///recursion		
		set<int> s_sin = s;
		set<int> s_con = s;
		
		s_con.insert(*itS);
						
		
		subK(S,next(itS),k,L,s_sin);		
		subK(S,next(itS),k,L,s_con);		
	}
	
/// wrapper
list<set<int>> subK(set<int> &S, int k){
	
	list<set<int>> L;
	
	set<int> s;	
	subK(S,S.begin(),k,L,s);
	
	return L;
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
