#define USECHRONO
#undef HAVE_MPI
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include <map>

using namespace aed;
using namespace std;

///aux
int spaceship(btree<int> &T1,btree<int> &T2,btree<int>::iterator it1,btree<int>::iterator it2) {
  if((it1==T1.end())and(it2==T2.end()))return 0;
  if(it1==T1.end())return -1;
  if(it2==T2.end())return 1;
  if(*it1!=*it2)return *it1-*it2;
  
  int a=spaceship(T1,T2,it1.left(),it2.left());
  if(a!=0)return a;
  return spaceship(T1,T2,it1.right(),it2.right());
}

///Wrapper
int spaceship(btree<int> &T1,btree<int> &T2) {
  auto it1=T1.begin();
  auto it2=T2.begin();
  return spaceship(T1,T2,it1,it2);
  
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
// Función auxiliar provista por la cátedra
list<pair<btree<char>,float>>::iterator getMin(list<pair<btree<char>,float>> & bosque){
  auto it = bosque.begin();
  list<pair<btree<char>,float>>::iterator itMini = it;
  it++;
  while(it!=bosque.end()){
    if(it->second<itMini->second){
      itMini = it;
    }
    it++;
  }
  return itMini;    
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
btree<char> makeHuffmanTree(list<pair<btree<char>,float>> & bosque){
  while (bosque.size()>1){
    auto min=getMin(bosque);
    pair<btree<char>,float> aux;
    aux.second=min->second;
    aux.first=min->first;
    bosque.erase(min);
    min=getMin(bosque);
    aux.second+=min->second;
    min->first.splice(aux.first.end(),min->first.begin())
    
    
  }
  
  return btree<char>();
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
set<int> list_set_union(list<set<int>> l){
  set<int>c;
  for( list<set<int>>::iterator it=l.begin(); it!=l.end(); ++it ) { 
    for(auto x:*it){
      c.insert(c.end(),x);
    }
  }
  return c;
}
  
int list_set_costo(map<set<int>,int> costos,list<set<int>> l){
  int suma=0;
  for( list<set<int>>::iterator it=l.begin(); it!=l.end(); ++it ) { 
    suma+=costos[*it];
  }
  return suma;
}
  
///Aux
void minCostSets(set<int>& U, vector<set<int>>& S,map<set<int>, int>& costos,list<set<int>> l,int pos,list<set<int>> &min) {
  if(list_set_union(l)==U){
    if(list_set_costo(costos,l)<list_set_costo(costos,min))min=l;
    return;
  }
  if(pos>=S.size())return;

  list<set<int>> con=l;
  l.insert(l.end(),S[pos]);
  minCostSets(U,S,costos,con,pos+1,min);
  minCostSets(U,S,costos,l,pos+1,min);
  
  
  
}
///Wrapper
int minCostSets(set<int>& U, vector<set<int>>& S,map<set<int>, int>& costos) {
  list<set<int>>vacia;
  list<set<int>>todos;
  for(auto x:S){
    todos.insert(todos.end(),x);
  }
  if(list_set_union(todos)!=U)return INT_MAX;
  minCostSets(U,S,costos,vacia,0,todos);
  
  return list_set_costo(costos,todos);
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {

  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  // Para el examen final
  cout << "seed: 123" << endl;
  do {
    ev.eval<1>(spaceship,vrbs);
	  h1 = ev.evalr<1>(spaceship,seed,vrbs);
    
	  ev.eval<2>(makeHuffmanTree,vrbs);
	  h2 = ev.evalr<2>(makeHuffmanTree,seed,vrbs);
    
    ev.eval<3>(minCostSets,vrbs);
    h3 = ev.evalr<3>(minCostSets,seed,vrbs);

    printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
           seed,h1,h2,h3);
    
    cout << endl << "Siguiente seed: ";
  } while (cin>>seed);

  return 0;
}
