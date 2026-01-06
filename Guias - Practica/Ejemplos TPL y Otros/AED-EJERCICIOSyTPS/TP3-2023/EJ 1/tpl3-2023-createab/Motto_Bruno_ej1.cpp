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
void createab(btree<int> &B, btree<int>::iterator n,list<int> &abpos,list<int> &vals) {
  if(abpos.empty())return;
  n=B.insert(n,*(vals.begin()));
  int pos_actual=*abpos.begin();
  vals.erase(vals.begin());
  abpos.erase(abpos.begin());
  if(abpos.empty())return;
  if(2*pos_actual+1==*abpos.begin())createab(B,n.left(),abpos,vals);
  if(2*pos_actual+2==*abpos.begin())createab(B,n.right(),abpos,vals);
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void createab(btree<int> &B, list<int> &abpos,list<int> &vals) {
  createab(B,B.begin(),abpos,vals);
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(createab,vrbs);
  // ev.evalr<1>(createab,12345,vrbs);
  return 0;
}
