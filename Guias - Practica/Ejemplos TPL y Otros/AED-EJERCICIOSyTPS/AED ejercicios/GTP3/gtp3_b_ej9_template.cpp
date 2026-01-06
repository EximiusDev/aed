#include <iostream>
#include <btree.hpp>
#include <map>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

/// Estructura auxiliar arbol de Huffman
struct huffman_tree {
	btree<char> T;
	float p;
};


btree<char> make_huffman_tree(map<char,float>& A) {
	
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






