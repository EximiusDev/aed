#include <iostream>
#include <btree.hpp>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <vector>
#include <set>

using namespace std;
using namespace aed;

///MakeSudoku. El grafo del sudoku se puede ver como una grilla de nodos de tamaño 9 × 9 dividido
///en 9 zonas de 3 × 3, donde cada nodo tiene como nodos adyacentes a todos los nodos de su misma
///columna, todos los nodos de su misma fila, y todos los nodos de su zona. El grafo sgraph está
///representado por un: vector<vector<set<pair<int,int>>>> Es decir, una matriz, donde cada
///elemento de la matriz es un conjunto de pares indicando los nodos adyacentes a dicho elemento
///por medio del par (first = fila, second = columna).
///Finalmente, en este ejercicio se solicita que se programe la función sgraph sudoku_graph() que
///ensamble y retorne el grafo del sudoku.

typedef vector<vector<set<pair<int,int>>>> sgraph;

void show_set_of_pairs(set<pair<int,int>> A) {
	cout<<"{ ";
	for(auto i:A) {
		cout<<"("<<i.first<<", " <<i.second<< "), ";
	}
	cout<<"}";
}


void show_sudoku_graph(sgraph v)
{	
	int x = 0, y = 0;
	
	for(auto i:v) {			
		for(auto j:i) {						
			cout <<endl << x << ", " << y << ":" <<endl;
			show_set_of_pairs(j);
			y++;
		}
		y =0;
		x++;
	}
}

int main() {
		
	sgraph v;
	
	sgraph::iterator vIt_row;
	vector<set<pair<int,int>>>::iterator vIt_col;
	
	for (int i = 0; i < 9; i++)
	{		
		///para cada fila i
		vector<set<pair<int,int>>> row;				
		vIt_col = row.begin();									
						
		for (int j = 0; j < 9; j++)			
		{										
			///para cada nodo i,j
			set<pair<int,int>> s;						
			set<pair<int,int>>::iterator its = s.begin();
			
			
			///recorro todas las posiciones y agrego las que corresponden
			for (int k = 0; k < 9; k++)
			{
				for (int l = 0; l < 9; l++)
				{
					/// inserto entradas con la misma fila o misma columna
					if ((k == i && l != j) || (k != i && l == j))
						{
						pair<int,int> p(k,l);
						its = s.insert(its,p);
						}
					
					/// inserto entradas con la misma zona
					int vvv = k/3;
					int www = i/3;
					int xxx = l/3;
					int yyy = j/3;
					
					if (( vvv == www && xxx == yyy) && ((k != i && l != j)))
					{	
						pair<int,int> p(k,l);
						its = s.insert(its,p);
					}
				}
			}
			
			vIt_col = row.insert(vIt_col,s);	
			vIt_col++;	
		}
			
		v.push_back(row);	
	}
			
	show_sudoku_graph(v);	

	return 0;
}
