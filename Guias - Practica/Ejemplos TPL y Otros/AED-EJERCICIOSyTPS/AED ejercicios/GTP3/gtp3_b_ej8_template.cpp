#include <iostream>
#include <btree.hpp>
#include <lisp.hpp>

#include <graphviz.hpp>
using namespace aed;
using namespace std;
///Aux
bool is_balanced(btree<int>& A, btree<int>::iterator p, int &nivel){
	if(p==A.end())return true;
	
	int aux1=nivel+1; int aux2=aux1;
	if((is_balanced(A,p.left(),aux1))and(is_balanced(A,p.right(),aux2))){
		nivel=max(aux1,aux2);
		if(((aux1-aux2)<=1)and((aux1-aux2)>=-1))return true;
		return false;
	}
	return false;
}
	
///Wrapper
bool is_balanced(btree<int>& A){
	int nivel=0;
	return is_balanced(A,A.begin(),nivel);
}
int main() {
	
	btree<int> BT;
	btree<int> NB;
	btree<int> nose;
	
	lisp2btree("(4 (9 . 8) (5 7 8))", BT);
	lisp2btree("(4 2 (5 (7 8 .)(6 3 2))", NB);
	
	lisp2btree("(4 (9 . 8) (5 7 (8 5 .)))", nose);
	
	///btree2dot(BT, "BT");btree2dot(NB, "No balanceado");
	btree2dot(nose,"nose");
	
	cout<<"Is balanced? "<<is_balanced(BT)<<endl;
	cout<<"Is balanced? "<<is_balanced(NB)<<endl;
	cout<<"Is balanced? "<<is_balanced(nose)<<endl;
	
	return 0;
}

