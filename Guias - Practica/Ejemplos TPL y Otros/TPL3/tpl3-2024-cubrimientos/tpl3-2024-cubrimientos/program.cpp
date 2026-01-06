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
// Nombre: Maldonado Francisco
// int DNI=42307504;
int DNI=42307504;


bool iguales(list<int>S1, list<int>S2){
  auto it_set2 = S2.begin();
  for(auto it_set1 = S1.begin(); it_set1 != S1.end(); it_set1++){
    if(it_set2 == S2.end() ) return false;
    if(*it_set2 != *it_set1) return false;
    it_set2++;
  }
  if(it_set2 != S2.end()) return false;
  return true;
}
  bool iguales(set<int>S1, set<int>S2){
    auto it_set2 = S2.begin();
    for(auto it_set1 = S1.begin(); it_set1 != S1.end(); it_set1++){
      if(it_set2 == S2.end() ) return false;
      if(*it_set2 != *it_set1) return false;
      it_set2++;
    }
    if(it_set2 != S2.end()) return false;
    return true;
  }
    
    bool cubre_todo(list<set<int>>&L, set<int>& U){ // todo los valores de L estan incluidos en U
      set<int>univ_parcial;
      for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
        for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
          
          ///if(U.find( *it_set ) == U.end() ) return false;
          univ_parcial.insert(*it_set);
          
        }
        /*
        for(auto it_U = U.begin(); it_U != U.end(); it_U++){
        if(it_L_set->find( *it_U ) == it_L_set->end() ) //return false;
        }*/
      }
      if( iguales(univ_parcial, U) )return true;
      return false;
    }
      
      
      bool conjunto_esta_incluido(list<set<int>> L , list<list<set<int>>>& P){ // si L esta en P
        list<int>todo_L;
        for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
          for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
            todo_L.push_back(*it_set);
            //if(U.find( *it_set ) == U.end() ) 
            //U.insert(*it_set);
          }
        }
        
        for(list < list<set<int>> >::iterator it_P_list_set = P.begin(); it_P_list_set != P.end(); it_P_list_set++){
          list<int>todo_L_de_P;
          
          for(list<set<int>>::iterator it_L_set = it_P_list_set->begin(); it_L_set != it_P_list_set->end(); it_L_set++){
            
            for(set<int>::iterator it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
              todo_L_de_P.push_back(*it_set);
              //if(U.find( *it_set ) == U.end() ) 
              //semi_univ_de_conj.insert(*it_set);
            }
          }
          if(iguales(todo_L_de_P, todo_L) ) return true;
          
        }
        return false;
      }
        
        
        ///void subK(set<int> &S,set<int>::iterator itS, int k, list<set<int>> &L, set<int> s) 
        void subK( list<set<int>> &L , list<set<int>>::iterator itL, set<int>&U, list<list<set<int>>>& P, list<set<int>> s) 
        {	
          
          //if ( cubre_todo(s, U) ) // si s contiene al universal /// si s no esta en P
          //{			
          /// agregamos a la lista y salimos
          //cout<<"="<<endl;
          if(!conjunto_esta_incluido(s, P) ){
            P.push_back(s);
            //return;
          }
          //return;
          //}
          
          //P.push_back(s);
          if (itL == L.end()) 
          {
            return; 
          }
          
          ///recursion		
          list<set<int>> s_sin = s;
          list<set<int>> s_con = s;
          
          s_con.insert(s_con.end(), *itL );
          
          
          subK(L, next(itL), U, P, s_sin);		
          subK( L, next(itL), U, P, s_con);	
          //subK( L, L.begin(), U, P, s );
        }
        
        
        int cubrimientos(list<set<int>> &L) {
          // COMPLETAR AQUI...
          //cout<<"||"<<endl;
          if(L.size() <= 1) return 1;
          int cubridos=0;
          set<int>U;
          for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
            for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
              
              //if(U.find( *it_set ) == U.end() ) 
              U.insert(*it_set);
            }
            
          }
          //cout<<endl;
          //show_set(U);
          //cout<<endl;
          list < list<set<int>> > P; // CONJUNTO POTENCIA DE L (todas las combinaciones posibles de conjuntos en L).
          
          list<set<int>> s;	
          ///subK(S,S.begin(),k,L,s); // s va a ser list<set<int>> s // k es la condicion de corte (s tiene todos los elementos de U) // L es P (conj potencia)
          subK( L, L.begin(), U, P, s ); // s va a ser list<set<int>> s // k es la condicion de corte (s tiene todos los elementos de U) // L es P (conj potencia)
          //cout<<"!"<<endl;
          //Para cada p de P, hacer la unión de los conjuntos en cada p y determinar si es cubrimiento de U. De serlo, incrementar en uno el contador.
          
          for(list < list<set<int>> >::iterator it_P_list_set = P.begin(); it_P_list_set != P.end(); it_P_list_set++){
            set<int>semi_univ_de_conj;
            //cout<<P.size()<<endl;
            for(list<set<int>>::iterator it_L_set = it_P_list_set->begin(); it_L_set != it_P_list_set->end(); it_L_set++){
              //cout<<"%"<<endl;
              //cout<<endl;
              //show_set(*it_L_set);
              //cout<<endl;
              
              for(set<int>::iterator it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
                
                //if(U.find( *it_set ) == U.end() ) 
                semi_univ_de_conj.insert(*it_set);
              }
            }
            //cout<<endl;
            if ( cubre_todo(*it_P_list_set, U) ){
              cubridos++;
            }
            
          }
          
          
          
          //return P.size();
          return cubridos;
        }
/*
int cubrimientos(list<set<int>> &L) {
  // COMPLETAR AQUI...
  if(L.size() <= 1) return L.size();
  
  set<int>U;
  for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
    for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
      
      //if(U.find( *it_set ) == U.end() ) 
      U.insert(*it_set);
    }
    
  }
  
  
  
  
  return 0;
}
*/

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(cubrimientos,vrbs);
  return 0;
}
