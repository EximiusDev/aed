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


bool flat (vector<set<int>> &sw, int n)
{	
	/// para cada nodo i me fijo que cada nodo j este en algún router
	for (int i = 0; i < n; i++) 	
	{
		int k = 0;
		int j = 0;			
		
		while ( j < n)
			{
				while (k<sw.size())
				{
				/// chequeo que el par ij este en alguno de los k switches
				if (sw[k].find(i) != sw[k].end() && sw[k].find(j) != sw[k].end())
					{
					k = 0;
					break;
					}
				k++; 
				}							
				if( k == sw.size()) 
					return false;
				j++;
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
