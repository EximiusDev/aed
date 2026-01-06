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

	
	template<typename T> void set_difference3(set<T> &A,set<T> &B,set<T> &C)
	{ 
		C.clear(); 
		set<int>::iterator itA = A.begin(); 
		set<int>::iterator itB = B.begin(); 
		while( itA!=A.end()&&itB!=B.end() )
		{ 
			if(*itA<*itB)
			{ 
				C.insert(C.end(),*itA); 
				itA++; 
			} 
			else if(*itA>*itB)
			{ itB++; }
			else{ //son iguales 
				itA++; 
				itB++; 
			} 
		} 
			while(itA!=A.end())
		{ 
			C.insert(C.end(),*itA); 
			itA++; 
		} 
	} 
	
	template<typename T> void set_difference(set<T> &A,set<T> &B,set<T> &C){
		typename set<T>::iterator itA,itB;
		itA=A.begin();
		itB=B.begin();
		C.clear();
		
		while(itA!= A.end() and itB!=B.end())
		{
			if(*itA<*itB){
				C.insert(C.end(),*itA);
				advance(itA,1);
				continue;
			}
			if(*itA==*itB){
				advance(itA,1);
				advance(itB,1);
				continue;
			}
			//cuando llega a esta posicion la unica posibilidad 
			//es *itA>*itB
			advance(itB,1);
		}
		//si quedo algun elemento sin agregar
		while(itA!= A.end()){
			C.insert(C.end(),*itA);
			advance(itA,1);
		}
	} 

		void set_difference2(set<int>&A, set<int>&B, set<int>&C)
		{ 
		C.clear(); 
		
		auto ita = A.begin(); 
		
			while(ita!=A.end())
			{ 
				if(B.find(*ita)==B.end())
				{ 
					C.insert(C.end(),*ita); 
				} 
				ita++; 
			} 
		} 		

		
int main()
{
	set<int> A = {1,2,3,4};
	set<int> B = {3,4,5,6};
	set<int> C;
	
	set_difference2(A,B,C);	
	show_set(C);
	
	return 0;
}
