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

int cont_hijos(tree<int> T,tree<int>::iterator p){
  int cont=0;
  if(p==T.end())return cont;
  p=p.lchild();
  while(p!=T.end()){
    cont++;
    p++;
  }
  return cont;
}

void makekgrade(tree<int> &T, int k,tree<int>::iterator p){
  if(p==T.end())return;
  int hijos=cont_hijos(T,p);
  tree<int>::iterator aux=p.lchild();
  if((hijos<k)and(hijos!=0)){
    int x=0;///Nunca usa este valor ya que para acceder aquí existe al menos 1 hijo de p;
    for(int i=0;i<k;i++) { 
      if(aux==T.end()){
        aux=T.insert(aux,x);
      }
      else x=*aux;
      aux++;
    }
  }
  p=p.lchild();
  while(p!=T.end()){
    makekgrade(T,k,p);
    p++;
  }
  
}
void makekgrade(tree<int> &T, int k) {
  auto p=T.begin();
  makekgrade(T,k,p);
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(makekgrade,vrbs);
  return 0;
}
