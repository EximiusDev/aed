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
void show_map_of_list(map<int,list<int>> &C)
{
	cout<<"C={"<<endl;
	for(typename map<int,list<int>>::iterator it = C.begin(); it != C.end(); it++) {
		cout<<"["<<(*it).first<<"]=";
		
		show_list((*it).second);
		
		cout<<endl;
	}
	cout<<"}"<<endl;
}

void neg2pos(list<int>& L, map< int, list<int> >& M){
	auto it_neg = L.begin();
	list<int> L_neg;
	for(auto it_L = L.begin(); it_L != L.end(); it_L++ ){
		if( *it_L < 0 ){
			
			it_neg = it_L;
			M[*it_neg];
			for(auto it_L2 = next(it_L); *it_L2 >= 0 && it_L2 != L.end(); it_L2++ ){
				M[*it_neg].push_back(*it_L2);
			}
			
		}
	}
}
int main(void)
{
	list<int> L1 = {-1,2,4,-2,4,-3,1,-4,-1,6,-5,2,14};
	list<int> L2 = {-3,8,3,7,5,-4,7,6,14};
	list<int> L3 = {-2,11,-1,4,7,12,7,4,3,2,-4,8,4,8,14};
	map<int,list<int>> M;
	
	show_list(L2);
	//show_list(L2);
	
	neg2pos(L2, M);
	
	show_map_of_list(M);
	
	
	
	
}
