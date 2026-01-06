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
typedef vector<vector<int>> sudoku;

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


void show_sudoku(sudoku s)
{		
	for(auto i:s) {			
		cout <<endl;
		for(auto j:i) {						
			cout << j << " ";					
		}		
	}
	cout <<endl;
	cout <<endl;
}

void sudoku_graph(sgraph &v)
{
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
	
}

void create_empty_sudoku(sudoku &s)
{
	vector<vector<int>>::iterator itRow= s.begin();	
	
	for (int i = 0; i <9; i++)
	{
		vector<int> row;				
		vector<int>::iterator itCol = row.begin();
		for (int j = 0; j <9 ; j++)
		{
			itCol = row.insert(itCol, 0);
			itCol++;
		}
		
		itRow = s.insert(itRow,row);
		itRow++;
	}
	
}

void solve_sudoku(sudoku &s)
{	
	sgraph v;
	sudoku_graph(v);	
	for (int color = 1; color <= 9; color++) 
	{
	for (int i = 0; i <9; i++)
	{
		for (int j = 0; j <9 ; j++)
		{
			if (s[i][j] == 0) 
			{
				///chequear si color esta asignado en los nodos adyacentes
				bool is_assigned = false;
				
				for (auto nodo_adyacente:v[i][j])
				{
					if (s[nodo_adyacente.first][nodo_adyacente.second] == color) 
					{
						is_assigned = true;
						break;						
					}
				}
				if (!is_assigned) 
				{
					s[i][j] = color;
				}				
			}
		}
	}			
	}
}

int main() {
		
	sgraph v;
	
	sudoku s = {
		{5,3,4,6,7,8,9,1,2},
		{6,7,2,1,9,5,3,4,8},
		{1,9,8,3,4,2,5,6,7},
		{8,5,9,7,6,1,4,2,3},
		{4,2,6,8,5,3,7,9,1},
		{7,1,3,9,2,4,8,5,6},
		{9,6,1,5,3,7,2,8,4},
		{2,8,7,4,1,9,6,3,5},
		{3,4,5,2,8,6,1,7,9}
	};
	
	
	/*sudoku s = {
		{5,3,0,0,7,0,0,0,0},
		{6,0,0,1,9,5,0,0,0},
		{0,9,8,0,0,0,0,6,0},
		{8,0,0,0,6,0,0,0,3},	
		{4,0,0,8,0,3,0,0,1},
		{7,0,0,0,2,0,0,0,6},
		{0,6,0,0,0,0,2,8,0},
		{0,0,0,4,1,9,0,0,5},
		{0,0,0,0,8,0,0,7,9}
	};
	*/
	
	for(int i = 0; i<9; i++)
	{
	//s[i][0] = 0;	
	//s[0][i] = 0;	
	s[i][i] = 0;
	}
	
	//create_empty_sudoku(s);
	
	show_sudoku(s);
	//generate_sudoku(s, v);
	solve_sudoku(s);
	//show_sudoku_graph(v);	
	show_sudoku(s);

	return 0;
}
