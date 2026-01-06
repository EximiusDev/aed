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
// Nombre: Bruno Motto
int DNI=45507817;

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
///aux
void listab(btree<int> &B, list<int> &abpos,list<int> &vals,btree<int>::iterator p,int pos) {
  if(p==B.end())return;
  vals.insert(vals.end(),*p);
  abpos.insert(abpos.end(),pos);
  listab(B,abpos,vals,p.left(),2*pos+1);
  listab(B,abpos,vals,p.right(),2*pos+2);
  
  
}
///Wrapper
void listab(btree<int> &B, list<int> &abpos,list<int> &vals) {
  
  listab(B,abpos,vals,B.begin(),0);
  
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(listab,vrbs);
  ev.evalr<1>(listab,12345,vrbs);
  return 0;
}
