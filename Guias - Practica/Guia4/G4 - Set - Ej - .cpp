#include <iostream>
#include <set>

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

//version simple pero no eficiente
// O(n) = n log n

template<typename T>
void set_difference(set<T> &A, set<T> &B, set<T> &C){
//void set_difference(set<int> &A, set<int> &B, set<int> &C){
	set<int>::iterator it_A = A.begin();
	set<int>::iterator it_B = B.begin();
	while(it_A != A.end() and it_B != B.end() ){
		//cout<<*it_A<<" ";
		if(*it_A == *it_B){
			//C.insert(C.end(), *it_A );
			it_A++;
			it_B++;
		}
		else if(*it_A < *it_B){
			//cout<<*it_A<<" ";
			C.insert(*it_A);
			it_A++;
		}
		else if(*it_A > *it_B){
			//C.insert(*it_B);
			it_B++;
		}
		
	}
	while( it_A != A.end() ){
		C.insert(*it_A);
		it_A++;
	}
}
	
int main()
{
	/*
	set<int> A = {1,2,3,4,9};
	set<int> B = {3,4,5,6};
	*/
	set<int> A = {1,2,3,4};
	set<int> B = {3,4,5,6};
	
	set<int> C;
	
	C.clear();
	
	set_difference(A,B,C);
	show_set(C);
	
	return 0;
}
