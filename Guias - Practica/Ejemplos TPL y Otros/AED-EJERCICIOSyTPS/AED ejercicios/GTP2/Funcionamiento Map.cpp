#include <iostream>
#include <map>
using namespace std;

///Map tiene dos partes, key y value, estos serían first y second
template<typename T,typename Q>
void show_map(map<T,Q>&M){
	cout<<"{";
	typename map<T,Q>::iterator it=M.begin();
	while(it!=M.end()){
		cout<<"  "<<it->first<<"-->"<<it->second;
		it++;
	}
	cout<<"  }";
}

int main() {
	map<int,int> M={
		{1,2},{2,3},{3,4},{4,5}
	};
	
	show_map(M);
	M[2]=7;
	cout<<M[2];
	return 0;
}

