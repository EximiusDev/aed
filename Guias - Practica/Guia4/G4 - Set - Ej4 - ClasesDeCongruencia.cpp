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

/*
	4) ClasesDeCongruencia. Dado un conjunto S implementar la funcion
	congrClasses(set<int> &S, int m,list<set<int>> &L) que retorna las clases de congruencia
	modulo m en la lista list<set<int>> L.	
*/
	
	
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
	
	show_set(C);
	
	return 0;
}
