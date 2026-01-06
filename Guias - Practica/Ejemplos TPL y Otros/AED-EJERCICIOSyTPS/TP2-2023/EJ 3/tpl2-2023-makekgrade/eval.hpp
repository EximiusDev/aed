// GITVERSION: aed-2021-329-g523f5729
#ifndef EVAL_HPP
#define EVAL_HPP
#include "aedtools/evalbase.hpp"
#include "aedtools/str_convs.hpp"
#include <forward_list>
#include <sstream>
using namespace std;

namespace aed {

  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  //   FUNCTIONS FOR THIS EXAM
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>

  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  // END FUNCTIONS FOR THIS EXAM
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
#undef EJERC
#undef EVAL
#define EJERC 1
#define EVAL eval1_t

  typedef void (*makekgrade_t)(tree<int> &T, int k);
  class eval1_t : public eval_base_t {
  public:
    makekgrade_t F;
    eval1_t() {
      dumptests=0;
      const char *dt = getenv("DUMPTESTS");
      if (dt && !strcmp(dt,"1")) dumptests=1;
      F=NULL; ejerc=EJERC; testfile="./mkt.json";
    }
    void run_case(json &data, json &outuser) {
      check_dni();
      tree<int> T;
      string s = data["Tin"];
      lisp2tree(s,T);
      int k = data["k"];
      F(T,k);
      outuser["Tout"] = tree2lisp(T);
    }
    
    int check_case(json &datain,
                   json &outref,json &outuser) {
      return outuser==outref;
    }

    void generate_case(randomg_t &rnd,json &datain) {
      tree<int> T;
      int m = 5+rnd.rand()%10;
      int n = 5+rnd.rand()%10;
      make_random_tree2(T,5,m,n,rnd);
      datain["Tin"] = tree2lisp(T);
      datain["k"] = 2+rnd.rand()%4;
    }
  };
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  using Eval = eval_t<eval1_t,makekgrade_t>;
}
#undef CSTR

#endif
