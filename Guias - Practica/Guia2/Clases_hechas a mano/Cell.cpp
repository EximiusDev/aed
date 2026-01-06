#include <iostream>
using namespace std;

class cell {
	friend class list;
	elem_t elem;
	cell *next;
	cell() : next(NULL) {}
}; 

int main() {
	
	return 0;
}







