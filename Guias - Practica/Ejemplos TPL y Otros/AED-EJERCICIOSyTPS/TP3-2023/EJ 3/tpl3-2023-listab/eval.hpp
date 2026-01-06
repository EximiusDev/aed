// GITVERSION: aed-2021-363-gb7b3c494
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

  typedef void (*listab_t)(btree<int> &B, list<int> &abpos,list<int> &vals);
  class eval1_t : public eval_base_t {
  public:
    listab_t F;
    eval1_t() {
      dumptests=0;
      const char *dt = getenv("DUMPTESTS");
      if (dt && !strcmp(dt,"1")) dumptests=1;
      F=NULL; ejerc=EJERC; testfile="./lab.json";
    }
    void run_case(json &data, json &outuser) {
      list<int> abpos,vals;
      btree<int> B;
      string sb = data["B"];
      lisp2btree(sb,B);
      F(B,abpos,vals);
      // cout << json(abpos) << endl;
      // cout << json(vals) << endl;
      outuser["abpos"] = abpos;
      outuser["vals"] = vals;
    }
    
    int check_case(json &datain,
                   json &outref,json &outuser) {
      return outuser==outref;
    }

    void generate_case(randomg_t &rnd,json &datain) {
      btree<int> B;
      make_random_btree(B,10,1.5,rnd);
      datain["B"] = lisp_print(B);
      // cout << lisp_print(B) << endl;
      // list<int> abpos,vals;
      // F(B,abpos,vals);
      // datain["vals"] = vals;
    }
  };
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  using Eval = eval_t<eval1_t,listab_t>;
}
#undef CSTR

#endif
