#define USECHRONO
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>

#include <string>
using namespace aed;
using namespace std;
///aux
bool unordered_equal(tree<int> &A,tree<int> &B,tree<int>::iterator itA,tree<int>::iterator itB) {
  map<int,tree<int>::iterator>MA,MB;
  if(*itA!=*itB)return false;
  itA=itA.lchild();
  itB=itB.lchild();
  while(itA!=A.end()){
    if(itB==B.end())return false;
    MA[*itA]=itA;
    MB[*itB]=itB;
    itA++;
    itB++;
  }
  if(itB!=B.end())return false;
  
  auto itMA=MA.begin(),itMB=MB.begin();
  while(itMA!=MA.end()){
    if(itMA->first!=itMB->first)return false;
    itMA++;itMB++;
  }
  itMA=MA.begin();itMB=MB.begin();
  bool unorder;
  
  while(itMA!=MA.end()){
    unorder=unordered_equal(A,B,itMA->second,itMB->second);
    if(!unorder)return false;
    itMA++;itMB++;
  }
  return true;
}
///wrapper
bool unordered_equal(tree<int> &A,tree<int> &B) {
  auto itA=A.begin(),itB=B.begin();
  if(unordered_equal(A,B,itA,itB))return true;
  return false;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
bool hay_camino(map<string,list<string> > &M, string cini, string cfin, map<string,bool> &visited) {
  if(visited[cfin])return true;
  auto it=M[cini].begin();
  while(it!=M[cini].end()){
    if(visited.find(*it)!=visited.end()){
      if(!visited[*it]){
        visited[*it]=true;
        if(hay_camino(M,*it,cfin,visited))return true;
      }
    }
    it++;
  }
  return false;
}

bool hay_camino(map<string,list<string> > &M, list<string> &P, string cini, string cfin) {
  map<string,bool>visited;
  auto it=M.begin();
  ///Crea el map visitados
  while(it!=M.end()){
    visited[it->first]=false;
    it++;
  }
  auto itP=P.begin();
  ///Borra las ciudades con piquetes
  while (itP!=P.end()){
    visited.erase(*itP);
    itP++;
  }
  if((visited.find(cini)==visited.end())or(visited.find(cfin)==visited.end()))return false;
  if(hay_camino(M,cini,cfin,visited))return true;
  return false;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void enhance_html(tree<string> &T, string father, tree<string>::iterator it) {
  if(it==T.end())return;
  auto aux=it.lchild();
  if(*it=="a"){
    *it="strong";
    father="a";
  }
  if(father!="strong"){
    string x=father;
    father=*it;
    *it=x;
  }
  it=it.lchild();
  while(it!=T.end()){
    enhance_html(T,father,it);
    it++;
  }
}

void enhance_html(tree<string> &T) {
  auto it=T.begin();string father="strong";
  enhance_html(T,father,it);
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  ev.eval<1>(unordered_equal,vrbs);
  h1 = ev.evalr<1>(unordered_equal,seed,vrbs);
  
  ev.eval<2>(hay_camino,vrbs);
  h2 = ev.evalr<2>(hay_camino,seed,vrbs);
  
  ev.eval<3>(enhance_html,vrbs);
  h3 = ev.evalr<3>(enhance_html,seed,vrbs);

  printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
         seed,h1,h2,h3);
  
  return 0;
}
