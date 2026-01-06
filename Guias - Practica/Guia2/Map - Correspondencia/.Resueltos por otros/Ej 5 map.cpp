#include <iostream>
#include <map>
#include <list>
using namespace std;
void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}
void show_map(map<int,list<int>> &C)
{
	cout<<"C={"<<endl;
	for(typename map<int,list<int>>::iterator it = C.begin(); it != C.end(); it++) {
		cout<<"["<<(*it).first<<"]=";
		
		show_list((*it).second);
		
		cout<<endl;
	}
	cout<<"}"<<endl;
}
void cutofflist(list<int> &L, int p, int q){
	for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		if(*it<p||*it>=q){
			it=L.erase(it);
		}
	}
}
void cutoffmap(map<int, list<int>> &M, int p, int q){
	bool iteradoelim=false;
	for( map<int, list<int>>::iterator it=M.begin(); it!=M.end(); ++it ) { 
		iteradoelim=false;
		if( (*it).first<p||(*it).first>=q){
			it=M.erase(it);
			iteradoelim=true;
			
		}  
		if(!iteradoelim){
			cutofflist((*it).second,p,q);
		}
		if(((*it).second).size()==0){
			it=M.erase(it);
		}
	}
	
	
}
int main(int argc, char *argv[]) {
	
	
	map<int, list<int>>M{{1,{2,2,2,2,2,2,3,45},},{3,{2,2,2,2,2,2}},{3,{1,1,1,1,1,1}},{7,{1,1,1,1,1,1}},{6,{1,1,1,1,1,1}},{2,{2,2,7,1,2,2,3,45}}};	
	cutoffmap(M,2,7);
	show_map(M);
	
	
	
	
	return 0;
}

