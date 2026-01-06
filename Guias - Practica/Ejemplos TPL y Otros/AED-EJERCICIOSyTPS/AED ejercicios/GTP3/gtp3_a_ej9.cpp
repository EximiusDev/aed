#include <iostream>
#include <tree.hpp>
using namespace aed;
using namespace std;

tree<double> crea(double M, int n, int g){
	tree<double>T;
	auto it=T.begin();
	it=T.insert(it,M);
	if(M%g==0){
		it=it.lchild();
		for(int i=0;i<g;i++){
			it=T.insert(it,M/g);
			it++;
		}
	}else{
		it=it.lchild();
		for(int i=0;i<g;i++){
			if(i!=g-1)it=T.insert(it,(M/g)+1);
			else T.insert(it,M-((M/g)+1*(g-1)));
			it++;
		}
	}
	return T;
}


int main() {
	
	return 0;
}







