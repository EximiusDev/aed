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
set<int> union_set(set<int>a,set<int>b){
  set<int>c;
  for(auto x:a){
    c.insert(c.end(),x);
  }
  for(auto x:b){
    c.insert(c.end(),x);
  }
  return c;
}
bool tiene_3_pares(set<int>S){
  int cont=0;
  for(auto x:S){
    if(x%2==0)cont++;
    if(cont==3)return true;
  }
  return false;
}
void set3par(vector<set<int>> &VS, set<int> &S) {
  for(size_t i=0;i<VS.size();i++) { 
    if(tiene_3_pares(VS[i])){
      S=union_set(VS[i],S);
    }
  }

  
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(set3par,vrbs);
  return 0;
}
