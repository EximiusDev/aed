#define USECHRONO
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include "eval.hpp"

using namespace aed;
using namespace std;

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void extract_range(list<int> &L1, list<int>::iterator p, list<int>::iterator q, list<int> &L2) {
  L2.insert(L2.begin(),p,q);
  L1.erase(q,p);
  cout<<"EL 1 VA";
  
  // COMPLETAR...
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int add_elements(list<int>& L, stack<int> &S) {
  
  while(S.empty()){
    for(list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
      if(S.top()<*it){
        L.insert(it,S.top());
        S.pop();
        break;
      }
      if(it==prev(L.end())){
        L.insert(next(it),S.top());
        S.pop();
      }
    }
  }
  
  int Repe=0;
  list<int>::iterator N=L.end();
  for( list<int>::iterator it=L.begin(); it!=prev(L.end()); ++it ) { 
    if((*next(it)==*it)and(*it!=*N)){
      Repe++;N=it;
    }
  }
  // COMPLETAR...
  cout<<"EL 2 VA";
  return Repe;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void divisors(int x,list<int> &divs){
  for(int i=2;i<x+1;i++) { 
    if(x%i==0)divs.push_back(i);
  }
}
bool coprimos(int x,int y){
  list<int> DivX,DivY;
  divisors(x,DivX);divisors(y,DivY);
  for( list<int>::iterator it=DivX.begin(); it!=DivX.end(); ++it ) { 
    for( list<int>::iterator it2=DivY.begin(); it2!=DivY.end(); ++it2 ) { 
      if(*it==*it2)return false;
    }
  }
  return true;
}


bool coprimos(list<int>&L) {
  for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
    for( list<int>::iterator it2=next(it); it2!=L.end(); ++it2 ) { 
      if(!coprimos(*it,*it2))return false;
    }
  }
  // COMPLETAR...
  return true;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;
  cout<<"Caca";
  ev.eval<1>(extract_range,vrbs); cout<<"Caca";
  h1 = ev.evalr<1>(extract_range,seed,vrbs);
  cout<<"Caca";
  ev.eval<2>(add_elements,vrbs);
  h2 = ev.evalr<2>(add_elements,seed,vrbs);
  
  ev.eval<3>(coprimos,vrbs);
  h3 = ev.evalr<3>(coprimos,seed,vrbs);

  printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",seed,h1,h2,h3);
  
  return 0;
}
