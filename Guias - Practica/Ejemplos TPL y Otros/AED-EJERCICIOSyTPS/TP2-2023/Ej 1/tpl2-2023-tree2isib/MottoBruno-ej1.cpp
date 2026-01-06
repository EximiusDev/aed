#define USECHRONO
#undef HAVE_MPI

#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
using namespace aed;
using namespace std;

//---:---<*>---:---<*>- COMIENZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
// COMPLETAR DNI y NOMBRE AQUI:
// Nombre: Motto Bruno
int DNI=45507817;
int cont_hijos_impares(tree<int>T,tree<int>::iterator p){
  int cont=0;
  p=p.lchild();
  while(p!=T.end()){
    if(*p%2!=0)cont++;
    p++;
  }
  return cont;
}
void tree2isib(tree<int> &T, map<int,int> &M,tree<int>::iterator p){
 if(p==T.end());
 if(*p%2!=0)M[*p]=cont_hijos_impares(T,p);
 p=p.lchild();
 while(p!=T.end()){
   tree2isib(T,M,p);
   p++;
 }
}
 
  
void tree2isib(tree<int> &T, map<int,int> &M){
  auto it=T.begin();
  tree2isib(T,M,it);
  return;
}


//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(tree2isib,vrbs);
  return 0;
}
