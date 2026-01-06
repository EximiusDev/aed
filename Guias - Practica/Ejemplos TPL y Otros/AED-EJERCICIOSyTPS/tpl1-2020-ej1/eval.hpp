// GITVERSION: tpl2-2019-109-g3ef4c56a
#ifndef EVAL_HPP
#define EVAL_HPP
#include "aedtools/evalbase.hpp"
#include "aedtools/str_convs.hpp"
#include <forward_list>
#include <sstream>
#include <algorithm>
#include <set>
#include <vector>
#include <map>
#include <list>
using namespace std;

namespace aed {

  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  //   FUNCTIONS FOR THIS EXAM
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>


  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  // END FUNCTIONS FOR THIS EXAM
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*> SIGN_SPLIT
#undef EJERC
#undef EVAL
#define EJERC 1
#define EVAL eval1_t
  
  typedef void (*split_range_t)(list<int>& L, int k1,int k2,
                                list<int>& L1,list<int>& L2,list<int>& L3);
  class eval1_t : public eval_base_t {
  public:
    split_range_t F;
    eval1_t() { dumptests=0; F=NULL; ejerc=1; testfile="./srt.json"; }
    void run_case(json &data,json &outuser) {
      list<int> L = data["L"];
      int k1 = data["k1"];
      int k2 = data["k2"];
      list<int> L1,L2,L3;
      F(L,k1,k2,L1,L2,L3);
      outuser["L1"] = L1;
      outuser["L2"] = L2;
      outuser["L3"] = L3;
    }
    
    int check_case(json &datain,
                   json &outref,json &outuser) {
      return outuser==outref;
    }
    
    void generate_case(randomg_t &rnd,json &datain) {
      list<int> L;
      int m=10;
      int n = 5+rnd.rand()%m;
      for(int i=0; i<n; i++) {
        int x = rnd.rand()%m;
        L.push_back(x);
      }
      int k1 = 2+rnd.rand()%4;
      int k2 = 6+rnd.rand()%4;
      datain["L"] = L;
      datain["k1"] = k1;
      datain["k2"] = k2;
    }
  };
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  using Eval = eval_t<eval1_t,split_range_t>;
}
#undef CSTR

#endif
