#include <iostream>
#include <set>
#include <vector>
#include <list>

using namespace std;

void show_set(set<int> A)
{
	cout << "{ ";
	for (auto i:A)
	{
		cout << i <<" ";		
	}
	cout << "}" << endl;
}

		
void set_intersection(set<int> &A,set<int> &B,set<int> &C){ 
			
			set<int>::iterator itA = A.begin(); 
			set<int>::iterator itB = B.begin(); 
			
			while (itA != A.end() && itB != B.end())
			{ 
				if (*itA < *itB)
				{ 					
					++itA; 
				} 
				else if (*itB < *itA)
				{					
					++itB; 
				} 
				else 
				{
					C.insert(C.end(),*itB);
					++itA; 
					++itB; 
				} 
			} 			
		} 		

void set_intersection2(set<int>&A,set<int>&B,set<int>&C){
	C.clear(); 
	
	set<int>::iterator itB; 
	
	for(auto it = A.begin(); it!= A.end();it++)
	{ 
		///B.find(*it) si *it esta en B -> itB que apunta *it
		/// si no, devuelve B.end()
		itB = B.find(*it);
		
		if(itB != B.end())
		{
			C.insert(*itB);						
		} 
	} 
}

	template<typename T> void set_intersection3(set<T> &A,set<T> &B,set<T> &C)
	{ 
		C.clear();
		
		typename set<T>::iterator itB = B.begin();
					
		pair<typename set<T>::iterator, bool> tup; 
		
		while(itB!=B.end())
		{ 
			tup = A.insert(*itB); 
			if(!tup.second){
				C.insert(*(tup.first));				
			} 
			itB++; 
		} 
	} 	
	
		
		
int main()
{
	set<int> A = {1,2,3,4};
	set<int> B = {3,4,5,6};
	set<int> C;
	set_intersection(A,B,C);
	show_set(C);
	
	return 0;
}
