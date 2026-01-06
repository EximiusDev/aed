#include <iostream>
#include <btree.hpp>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

/*
9) Human. Escribir una funcion btree<char> make_huffman_tree(map<char,float> &A) que
dados un alfabeto A donde las clave son los caracteres a codi car, y los con valores las
probabilidades de ocurrencia de cada uno, construya y retorna el arbol de la codi cacion de
Human.
l =ceil(log2nc)
*/

/// Estructura auxiliar arbol de Huffman
struct huffman_tree {
	btree<char> T;
	float p;
};


btree<char> make_huffman_tree(map<char,float>& A) {
	btree<char> T;
	
	list<huffman_tree> bosque;
	
	//recorro el diccionario con el iterator itA
	map<char,float>::iterator itA = A.begin();
	
	for(unsigned int i=0;i<A.size();i++) { 
		huffman_tree arbol;
		//inserto en la lista de arboles n (A.size()) arboles vacios
		list<huffman_tree>::iterator it_huff = bosque.insert(bosque.begin(), arbol);
		//inserto en el arbol (T) del  huffman_tree el valor del map como raiz
		it_huff -> T.insert( it_huff -> T.begin() , itA->first );
		
		// Asocia la probabilidad al arbol, que estaba en el map 
		it_huff->p = itA->second;
		cout<<it_huff->p<<" ";
		itA++;
	}
	cout<<endl;
	// tomar todos valores con la probabilidad mas baja y hacer un semi arbol uniendolos (splice) (va a tener asociada la suma de las probabilidades de cada valor)
	// vamos iterando n-1 veces y despues hacemos lo mismo con los semiarboles asi hasta tener un solo semi arbol
	
	//for(unsigned int i=0;i<A.size() - 1;i++) { 
	while(bosque.size() > 1) {
		///encontrar los 2 valores menores en la lista de arboles
		list<huffman_tree>::iterator it_huff_menor_1 = bosque.begin();
		list<huffman_tree>::iterator it_huff_menor_2 = ++bosque.begin();
		if(bosque.size() != 1){
			for(auto it_huff = bosque.begin(); it_huff != bosque.end(); it_huff++) { 
				if (it_huff_menor_2->p < it_huff_menor_1->p) {
					auto temp = it_huff_menor_1;
					it_huff_menor_1 = it_huff_menor_2;
					it_huff_menor_2 = temp;
				}
				if(it_huff_menor_1->p > it_huff->p){
					it_huff_menor_2 = it_huff_menor_1;
					it_huff_menor_1 = it_huff;
				}
				else if(it_huff_menor_2->p > it_huff->p) it_huff_menor_2 = it_huff;
			}
		}
		else{
			for(auto it_huff = bosque.begin(); it_huff != bosque.end(); it_huff++) { 
				if(it_huff_menor_1->p > it_huff->p){
					it_huff_menor_1 = it_huff;
				}
			}
		}
		cout<<it_huff_menor_1->p<<" "<<it_huff_menor_2->p<<" - ";
		/// Arbol temporal
		btree<char> temp_btree;
		
		temp_btree.insert(temp_btree.begin(), '.');
		/// Probabilidad asociada
		float temp_p = 0.0;
		
		btree<char>::iterator nodo_btree = temp_btree.begin();
		/// Traslada todo el arbol de probabilidad minima
		/// al nodo correspondiente
		temp_btree.splice(nodo_btree.left(), it_huff_menor_1->T.begin());
		/// Acumula la probabilidad minima
		temp_p += it_huff_menor_1->p;
		
		
		//lo mismo para el otro menor
		temp_btree.splice(nodo_btree.right(), it_huff_menor_2->T.begin());
		temp_p += it_huff_menor_2->p;
		/// Elimina el arbol de Huffman de probabilidad minima
		it_huff_menor_1 = bosque.erase(it_huff_menor_1);
		it_huff_menor_2 = bosque.erase(it_huff_menor_2);
		
		/// Insertar el nuevo arbol acumulado en el bosque
		list<huffman_tree>::iterator it_bosque = bosque.insert(bosque.begin(), huffman_tree());
		/// Traslada el arbol temporal al nuevo arbol insertado
		it_bosque -> T.splice(it_bosque->T.begin(), temp_btree.begin());
		/// Asocia la probabilidad acumulada al nuevo arbol insertado
		it_bosque->p = temp_p;
	}
	/// Retorna el arbol de Huffman
	return bosque.begin()->T;
}

int main() {
	
	map<char,float> A = {
		{'P',0.05},
		{'A',0.2},
		{'F',0.1},
		{'R',0.05},
		{'I',0.2},
		{'T',0.15},
		{'Q',0.15},
		{'S',0.1}
	};
	
	btree<char> T = make_huffman_tree(A);
	
	btree2dot(T);
	
	return 0;
}






