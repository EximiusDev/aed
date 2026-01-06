#include <iostream>
#include <set>
#include <list>
#include <vector>

using namespace std;

void show_set(set<int> A) {
	cout<<"{ ";
	for(auto i:A) {
		cout<<i<<" ";
	}
	cout<<"}"<<endl;
}

template <typename T>
	void set_intersection(set<T> &A,set<T> &B,set<T> &C){
	for(auto x:A){
		for(auto i:B){
			if(x==i){
				C.insert(C.end(),x);
				break;
			}
		}
	}
}
	

bool conexion_directa(vector<set<int>> sw,int a,int b){
	set<int> par={a,b};
	for(unsigned int i=0;i<sw.size();i++) { 
		set<int> aux;
		set_intersection(par,sw[i],aux);
		if(aux.size()==2)return true;
	}
	return false;
}

bool flat (vector<set<int>> &sw, int n){
	for(int i=0;i<n;i++) { 
		for(int j=0;j<n;j++) { 
			if(i!=j){
				if(!conexion_directa(sw,i,j))return false;
			}
		}
	}

return true;
}

int main()
{
	set<int> sw0 = {0,1,2,3,4};
	set<int> sw1 = {0,1,5,6,7};
	set<int> sw2 = {2,3,4,5,6,7};
	
	set<int> sw0_b = {0,2,3,4};
	set<int> sw1_b = {0,1,5,7};
	set<int> sw2_b = {2,3,5,6,7};
	
	vector<set<int>> sw = {sw0, sw1, sw2};
	vector<set<int>> sw_b = {sw0_b, sw1_b, sw2_b};
	
		cout << flat(sw,8) << endl;
		cout << flat(sw_b,8) << endl;
	return 0;
}
