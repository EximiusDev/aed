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
// Nombre: Maldonado Francisco
int DNI=42307504;

void sortchild(tree<int> &T,tree<int> &Q, tree<int>::iterator nt, tree<int>::iterator nq, tree<int>::iterator ct, tree<int>::iterator cq ) {
  
  if (nq == Q.end() )return;
  //L.push_back(*p);
  for(auto it_hijos = nq.lchild(); it_hijos != Q.end(); it_hijos++){
    for(auto it_hijos2 = it_hijos; it_hijos2 != Q.end(); it_hijos2++){
      if(it_hijos)
    }
  }
  
  auto h = nt.lchild();
  while(h != Q.end() ){
    sortchild( T, h, L);
    h++;
  }
}

void sortchild(tree<int> &T,tree<int> &Q) {
    // COMPLETAR AQUI....
    if(T.begin() == T.end() ) return;
    Q.begin() = T.begin();
    //T.splice
    sortchild(  T, Q, ct, nq, ct, cq);
    
}
/*
//tree<int>::iterator sortchild(tree<int> &T,tree<int> &Q, tree<int>::iterator nt, tree<int>::iterator nq ) {
void sortchild(tree<int> &T,tree<int> &Q, tree<int>::iterator nt, tree<int>::iterator nq, tree<int>::iterator ct, tree<int>::iterator cq ) {
 
  //if (nt == T.end() ) return T.end();
  if (nt == T.end() ) return;
  
  //if(*nt < *prev(nt)){
  //  nq = Q.insert ( nq,*nt);
  //}
  //L.push_back(*p);
  
  
  
  while(nt != T.end() ){
    sortchild(  T, Q, ct, nq, ct, cq);
    ct++;
  }
  if (nt.lchild() == T.end() ) return;
  ct = nt.lchild();
  cq = nq.lchild();
  
  
  //return it_asdadasd;
}

void sortchild(tree<int> &T,tree<int> &Q) {
  // COMPLETAR AQUI....
  if(T.begin() == T.end() ) return;
  Q.begin() = T.begin();
  //T.splice
  sortchild( T, Q, T.begin(), Q.begin(), T.begin().lchild(), Q.begin().lchild() );
  
}

*/
/*
void sortchild(tree<int> &T,tree<int> &Q, tree<int>::iterator nt, tree<int>::iterator nq ) {
  
  //if (nt == T.end() ) return T.end();
  if (nt == T.end() ) return;
  //L.push_back(*p);
  
  list<tree<int>::iterator> lista_de_hijos;
  lista_de_hijos.push_back(cq);
  
  
  
  auto ct = nt.lchild();
  auto cq = nq.lchild();
  
  
  while(cq != Q.end() ){
    sortchild(  T, Q, ct, cq );
    cq++;
  }
  /*
  for(auto it_L = lista_de_hijos.begin(); it_L != lista_de_hijos.end(); it_L++ ){
    if(it_L2)
    for(auto it_L2 = it_L; it_L2 != lista_de_hijos.end(); it_L2++ ){
      it_L2
    }
  }
  //lista_de_hijos.sort();
  //return it_asdadasd;
}


void sortchild(tree<int> &T,tree<int> &Q) {
  // COMPLETAR AQUI....
  if(T.begin() == T.end() ) return;
  Q = T;
  //T.splice
  sortchild( T, Q, T.begin(), Q.begin() );
  
}
*/
//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(sortchild,vrbs);
  return 0;
}
