#include <iostream>
#include <map>
#include <list>
using namespace std;
void show_map(map<int,int> &M)
{
	cout<<"M={"<<endl;
	for(typename map<int,int>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]="<<(*it).second<<endl;
	}
	cout<<"}"<<endl;
}

void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

/*
1) map2list. Escribir una funcion que dado un map M retorna las listas de claves y valores, utilice la
signatura void map2list(map<int,int> &M, list<int> &Keys, list<int> &Vals). Ejemplo:
si M={1->2, 3->5, 8->20}, entonces debe retornar Keys = (1,3,8) y Vals = (2,5,20).
*/

void map2list(map<int,int> &M, list<int> &Keys, list<int> &Vals) {	/// Resolucion MIA
	for(typename map<int,int>::iterator it = M.begin(); it != M.end(); it++) {
		//cout<<"["<<(*it).first<<"]="<<(*it).second<<endl;
		Keys.push_back(it->first);
		Vals.push_back(it->second);
	}
}
/*
void map2list(map<int, int> &M, list<int> &Keys, list<int> &Vals) { /// DE Martin Guzmanauto itK = Keys.begin();	for (auto x : M) {		Keys.push_back(x.first);		Vals.push_back(x.second);	}
}
// */

int main(void)
{
	list<int> L1, L2;
	map<int,int> M = {
		{1,2},
		{2,3},
		{3,4},
		{4,5},
		{7,8}
	};	
	
	show_map(M);
	
	map2list(M,L1,L2);
	
	show_list(L1);
	show_list(L2);
}
