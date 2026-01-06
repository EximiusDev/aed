// GITVERSION: tpl12015-2-gc8252f7
#include "eval.hpp"
#include <climits>
#include <cstdlib>
#include <stack>

#include <numeric>
using namespace aed;
using namespace std;

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
// Retorna la sublista contigua cuya suma es maxima
list<int> max_sublist(list<int> &L){
  
  list<int> max;
  for(list<int>::iterator it=L.begin(); it!=L.end(); ++it ) {
    list<int>::iterator it2=it;
    while(it2!=L.end()){
      if(accumulate(it,next(it2),0)>accumulate(max.begin(),max.end(),0)){
        max={};
        max.insert(max.begin(),it,next(it2));
      }
      it2++;
    }
  }
  return max;
  ///COMPLETAR ACA
  
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs = 0;

  ev.eval2(max_sublist,vrbs);
  
  return 0;
}
