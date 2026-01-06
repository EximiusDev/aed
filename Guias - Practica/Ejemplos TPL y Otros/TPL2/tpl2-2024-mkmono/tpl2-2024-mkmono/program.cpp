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
// Nombre: Francisco Maldonado
int DNI=42307504;

void fill_ordprev(tree<int> &T, tree<int>::iterator it_T, list<int>::iterator  it_L,list<int> &L, int & fin) {
  
  //es_vecino(L, *C);
  if(it_L == L.end() ) return;
  if (it_T == T.end() )return;
  //L.push_back(*C);
  //fin = *it_L;
  if(it_L != L.end() ){
    //*it_T = *it_L;
    it_L++;
  }
  if(L.begin() != L.end() ){
    *it_T = *L.begin();
    L.erase(L.begin());
  }
  //else fin = true;
  
  fill_ordprev( T, it_T.lchild(), it_L, L , fin);
  //if(it_L != L.end() ) it_L++;
  fill_ordprev( T, it_T.right(), it_L, L, fin);
  //if(it_L != L.end() ) it_L++;
  
}

void fill_ordprev(tree<int> &T,list<int> &L) {
  // COMPLETAR AQUI...
  if(L.begin() == L.end() ) return;
  if( T.begin() == T.end() ) return; // si no es vacio
  list<int> L2 = L;
  tree<int>::iterator C = T.begin();
  list<int>::iterator it_L = L2.begin();
  int fin = *it_L ;
  fill_ordprev( T, C, it_L, L2, fin);
  
}

void creciente(list<int>& L){
  int last = *L.begin();
  for(auto it_L = L.begin(); it_L != L.end(); it_L++ ){
    if(it_L != L.begin() ){
      if( *it_L <= last) *it_L = last+1;
    }
    last = *it_L;
  }
}

void prefijo_alter(tree<int> &arbol, tree<int>::iterator p, list<int> &L){
  
  if (p == arbol.end() )return;
  L.push_back(*p);
  auto h = p.lchild();
  while(h != arbol.end() ){
    prefijo_alter( arbol, h, L);
    h++;
  }
}
void prefijo(tree<int> &arbol,list<int> &L){
    if( arbol.begin() == arbol.end() ) return; // si no es vacio
    tree<int>::iterator C = arbol.begin();
    prefijo_alter( arbol, C, L);
}

void mkmono(tree<int> &T) {
  // COMPLETAR AQUI....
  list<int> L;
  prefijo(T, L);
  creciente(L);
  fill_ordprev( T, L);
  
}
/*
void mkmono(tree<int> &T, tree<int>::iterator n, int &last){
  
  if( n == T.end() ) return;
  
  if( *n <= last) *n=last+1;
  last = *n;
  tree<int>::iterator hijo_izq = n.lchild();
  
  while(hijo_izq != T.end() ){
    mkmono( T, hijo_izq, last);
    hijo_izq++;
  }
  
  
}

void mkmono(tree<int> &T) {
  // COMPLETAR AQUI....
  
  
  if(T.begin() == T.end() ) return;
  
  mkmono( T, T.begin(), *T.begin().lchild() );
  
}
*/

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(mkmono,vrbs);
  return 0;
}
