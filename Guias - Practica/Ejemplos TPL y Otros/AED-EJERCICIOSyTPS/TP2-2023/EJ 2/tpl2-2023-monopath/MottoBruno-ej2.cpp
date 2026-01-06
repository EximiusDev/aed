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
void monopath(tree<int> &T, list<int> &L,tree<int>::iterator p) {
  if(T.end()==p)return;
  if(*p<*prev(L.end()))return;
  L.push_back(*p);
  p=p.lchild();
  list<int> mayor=L;
  while(p!=T.end()){
    list<int>aux=L;
    monopath(T,aux,p);
    if(aux.size()>mayor.size())mayor=aux;
    p++;
  }
  L=mayor;
}
void monopath(tree<int> &T, list<int> &L) {
  auto p=T.begin();
  monopath(T,L,p);
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(monopath,vrbs);
  return 0;
}
