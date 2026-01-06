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
3) InverseMaps. Dos correspondencias M1 y M2 son inversas una de la otra si tienen el mismo numero
de asignaciones y para cada par de asignacion x->y en M1 existe el par y->x en M2. Escribir un
predicado bool areinverse(map<int,int> &M1, map<int,int> &M2); que determina si las
correspondencias M1 y M2 son inversas.
*/

bool areinverse(map<int,int> &M1, map<int,int> &M2){
	if( M1.size() != M2.size() ) return false;
	
	auto it_m2 = M2.begin();
	
	for(auto it_m1 = M1.begin(); it_m1 != M1.end(); it_m1++ ){
		if(it_m1->first != it_m2->second) return false;
		if(it_m2->first != it_m1->second) return false;
		it_m2++;
	}
	
	return true;
}
	
	
	
int main(void)
{
	/*
	map<int,int> M1= {{1,2}, {3,5}, {8,20}};	map<int,int> M2= {{2,1}, {5,3}, {20,8}};
	*/
	map<int,int> M1= {{0,2}, {3,5}, {8,20}};	map<int,int> M2= {{3,1}, {5,3}, {20,8}};
	
	//out<<areinverse(M1,M2)<<endl;
	if(areinverse(M1,M2)) cout<<"true"<<endl;
	else cout<<"false"<<endl;
	
	show_map(M1);
	show_map(M2);
	
}
