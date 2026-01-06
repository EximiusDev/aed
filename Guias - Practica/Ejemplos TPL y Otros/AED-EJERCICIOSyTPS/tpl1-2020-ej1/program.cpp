#define USECHRONO
#undef HAVE_MPI
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include <map>

#include <set>
#include <vector>
#include <list>
#include <numeric>

using namespace aed;
using namespace std;

void split_range(list<int>& L, int k1,int k2,
                 list<int>& L1,list<int>& L2,list<int>& L3){
  for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
    if(*it<k1){
      L1.push_back(*it);
      continue;
    }
    if(*it>=k2)L3.push_back(*it);
    else L2.push_back(*it);
  }
  // LLENAR AQUI...
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;

  ev.eval<1>(split_range,vrbs);

  return 0;
}
