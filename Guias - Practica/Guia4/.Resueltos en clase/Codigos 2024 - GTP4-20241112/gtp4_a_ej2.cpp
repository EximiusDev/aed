#include <iostream>
#include <set>
#include <vector>
#include <list>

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


		template<typename T> bool es_disjunto(set<T>&v,set<T>&a)
		{ 
			for(auto it = v.begin();it!=v.end();it++)
			{ 
				if(a.find(*it) != a.end())
				{ 
					return false; 
				} 
			} return true; 
		} 
		
		template<typename T> bool disjuntos(vector<set<T>>&v)
		{ 
			//A0 A1 A2 A3
			//A0 vs A1
			//A0 vs A2
			//A0 vs A3
			//...
			//A3 vs A4
			for(size_t i=0;i<v.size();i++) 
			{ 
				for(size_t j=i+1;j<v.size();j++) 
				{ 
					if(!es_disjunto(v[i],v[j]))
					{ 
						return false; 
					} 
				} 
			} return true; 
		} 				
		
		
int main()
{
	
	vector<set<int>> V {{1,2,3,4}, {5,6,7}, {7,8}};
	cout << disjuntos(V);	
	
	return 0;
}
