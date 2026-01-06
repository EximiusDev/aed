#include <iostream>
#include <map>
#include <tree.hpp>
#include <list>
#include <graphviz.hpp>
#include <climits>

using namespace aed;
using namespace std;

typedef map<char, map<char,int>> graphW;

const int INF = INT_MAX;

int Prim(graphW& G, tree<char>& T)
{
	T.insert(T.begin(),G.begin()->first);
	int peso=0;
	tree<char>::iterator it=T.begin();
	while(visitados.size()<G.size());
	return peso;
}

int main()
{
	graphW G = 
	{
		{'A',
		{
			{'B',2},
		{'C',3},
		}
	},
	{'B',
	{
		{'D',5},
	{'E',2},
		{'A',2},
	}
	},
		{'C',
		{
			{'A',3},
		{'E',5},
		}
		},
	{'D',
	{
		{'B',5},
	{'E',1},
		{'Z',2},
	}
	},	
		{'E',
		{
			{'C',5},
		{'B',2},
			{'D',1},
		{'Z',4},
		}
		},
	{'Z',
	{
		{'D',2},
	{'E',4},				
	}
	},
	};
	
	tree<char> arbol;
	cout << Prim(G,arbol);	
	
	tree2dot(arbol);	
}
