#define USECHRONO
#undef HAVE_MPI
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include <map>

#include <queue>
using namespace aed;
using namespace std;

bool domina(vector<int> x, vector<int> y){
  if(y==x)return false;
  for(size_t i=0;i<x.size();i++) { 
    if(x[i]>y[i])return false;
  }
  return true;
}
  
  
list<vector<int>> Pareto(list<vector<int>>&L){
  list<vector<int>>::iterator it=L.begin(),it2;
  bool sumar;
  while(it!=L.end()) { 
    it2=L.begin();
    sumar=true;
    while(it2!=L.end()) { 
      if((domina(*it2,*it))and(it2!=it)){
        it=L.erase(it);
        sumar=false;
        break;
      }
      it2++;
    }
    if(sumar)it++;
  }
  
  
  return L;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void merge_kway(vector< queue<int> > &qords,queue<int> &merged) {
  auto it=qords.begin();
  while(it!=qords.end()){
    if((*it).empty()){
      it=qords.erase(it);
    }else it++;
  }
  while(!qords.empty()){
    auto menor=qords.begin();
    it=qords.begin();
    while(it!=qords.end()) {
      if((*it).front()<((*menor).front()))menor=it;
      it++;
    }
    merged.push((*menor).front());
    (*menor).pop();
    if((*menor).empty()){
      qords.erase(menor);
    }
  }
  // COMPLETAR AQUI...
}

bool is_balanced(string &c) {
  /*stack<char>S;
  for(unsigned int i=0;i<c.length()){
    
  }*/
  auto it=c.begin();
  int P=0,C=0,L=0;
  while(it!=c.end()){
    if(*it=='(')P+=1;
    if(*it==')')P-=1;
    if(*it=='[')C+=1;
    if(*it==']')C-=1;
    if(*it=='{')L+=1;
    if(*it=='}')L-=1;
    if(P<0)return false;
    if(C<0)return false;
    if(L<0)return false;
    it++;
  }
  if(P>0)return false;
  if(C>0)return false;
  if(L>0)return false;
  
  // COMPLETAR AQUI...
  return true;
}
 
//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>

int main() {

  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  cout << "seed: 123" << endl;
  do {
    ev.eval<1>(Pareto,vrbs);
    h1 = ev.evalr<1>(Pareto,seed,vrbs);

    ev.eval<2>(merge_kway,vrbs);
    h2 = ev.evalr<2>(merge_kway,seed,vrbs);
    
    ev.eval<3>(is_balanced,vrbs);
    h3 = ev.evalr<3>(is_balanced,seed,vrbs);
    
    printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
           seed,h1,h2,h3);
    
    cout << endl << "Siguiente seed: ";
  } while (cin>>seed);

  return 0;
}
