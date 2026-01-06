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


//version eficiente
//O(n) = n
void set_union(set<int> &A,set<int> &B,set<int> &C){ 
	
	set<int>::iterator itA = A.begin(); 
	set<int>::iterator itB = B.begin(); 
	
	while (itA != A.end() && itB != B.end())
	{ 
		if (*itA < *itB)
		{ 
			C.insert(C.end(),*itA);
			++itA; 
		} 
		else if (*itB < *itA)
		{
			C.insert(C.end(),*itB);
			++itB; 
		} 
		else 
		{
			C.insert(C.end(),*itB);
			++itA; 
			++itB; 
		} 
	} 
	while (itA != A.end())
	{ 
		C.insert(C.end(),*itA);
		++itA; 
	}
	while (itB != B.end())
	{
		C.insert(C.end(),*itB); 
		++itB; 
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
			itA++;
			continue;
		}
		if(*itA==*itB){
			itA++;
			itB++;
			continue;
		}
		//cuando llega a esta posicion la unica posibilidad 
		//es *itA>*itB
		itB++;
	}
	//si quedo algun elemento sin agregar
	while(itA!= A.end()){
		C.insert(C.end(),*itA);
		itA++;
	}
} 
	
void diffsym(list<set<int>> &L, set<int> &ad)
{
	ad.clear();
	
	auto it1 = L.begin();
	set<int> B;
	
	while (it1 != L.end())
	{
		set<int> C = *it1;
		auto it2 = L.begin();
		while (it2 != L.end())
		{
			if (it2 != it1)
			{
				//set_difference(C, *it2, C);
				set<int> D;
				set_difference(C, *it2, D);
				C = D;
			}
			it2++;
		}
		
		//set_union(ad, C, ad);
		set<int> B;
		set_union(ad, C, B);
		ad = B;
		it1++;
	}
}


int main()
{	
	
	list<set<int>> L = {{1,2,3},{2,4,5},{2,4,6}};
	
	
	set<int> ad;
	diffsym(L, ad);
	show_set(ad);
	//show_set(C);
	
	return 0;
}
