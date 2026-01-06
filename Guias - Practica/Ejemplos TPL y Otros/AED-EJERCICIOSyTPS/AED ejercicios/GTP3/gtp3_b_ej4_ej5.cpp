#include <iostream>
#include <btree.hpp>
#include <tree.hpp>
#include <lisp.hpp>
#include <graphviz.hpp>
using namespace aed;
using namespace std;

///aux
void bin2ord(btree<int> &B, tree<int> &T,int lambda,btree<int>::iterator itB, tree<int>::iterator itT) {
	if(itB==B.end())return;
	*itT=*itB;
	auto lchild=itT.lchild();
	tree<int>::iterator rchild;
	
	if((itB.left()!=B.end())or(itB.right()!=B.end())){
		lchild=T.insert(lchild,lambda);
		rchild=lchild;
		rchild++;
		rchild=T.insert(rchild,lambda);
	}else return;
	bin2ord(B,T,lambda,itB.left(),lchild);
	bin2ord(B,T,lambda,itB.right(),rchild);
	
}
///wrapper
void bin2ord(btree<int> &B, tree<int> &T,int lambda) {
	T.clear();
	if(B.begin()==B.end())return;
	T.insert(T.begin(),lambda);
	bin2ord(B,T,lambda,B.begin(),T.begin());
}
///Aux
void ord2bin(tree<int> &T,tree<int>::iterator t,btree<int> &B,btree<int>::iterator b,int lambda){
	if((t==T.end())or(*t==lambda))return;
	b=B.insert(b,*t);
	auto child=t.lchild();
	ord2bin(T,child,B,b.left(),lambda);
	if(child==T.end())return;
	child++;
	ord2bin(T,child,B,b.right(),lambda);
	
	
	
}

///wrapper
void ord2bin(tree<int> &T,btree<int> &B,int lambda){
	B.clear();
	auto t=T.begin();
	auto b=B.begin();
	ord2bin(T,t,B,b,lambda);
}
int main() {
	btree<int> B;
	lisp2btree("(1 (2 3 4) (6 . 7))", B);
	///btree2dot(B);
	tree<int>T;
	int lambda=-1;
	bin2ord(B,T,lambda);
	tree2dot(T);
	B.clear();
	ord2bin(T,B,lambda);
	btree2dot(B,"resultado");
	
	
	return 0;
}







