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
void set_union2(set<int> &A, set<int> &B, set<int> &C)
{
	C = A;
	C.insert(B.begin(),B.end());
}


//version eficiente
//O(n) = n
void set_union(set<int> &A, set<int> &B, set<int> &C)
{
	C.clear();
	set<int>::iterator itA = A.begin();
	set<int>::iterator itB = B.begin();
	set<int>::iterator itC = C.begin();
	
	while (itA != A.end() && itB != B.end())
	{
		if (*itA < *itB)
		{
			itC = C.insert(itC,*itA);
			itA++;
		}
		else if(*itA > *itB)
		{
			itC = C.insert(itC,*itB);
		}
		else
		{
		itC = C.insert(itC,*itA);	
		itA++;
		itB++;
		}
	}
	while (itA != A.end())
	{		
		itC =  C.insert(itC,*itA);	
		itA++;
	}
	while (itB != B.end())
	{		
		itC =  C.insert(itC,*itB);	
		itB++;
	}
}

int main()
{
	set<int> A = {1,2,3,4};
	set<int> B = {3,4,5,6};
	set<int> C;
	
	set_union2(A,B,C);
	show_set(C);
	
	return 0;
}
