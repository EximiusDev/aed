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

  typedef void (*createab_t)(btree<int> &T, list<int> &abpos,list<int> &val);
  class eval1_t : public eval_base_t {
  public:
    createab_t F;
    eval1_t() {
      dumptests=0;
      const char *dt = getenv("DUMPTESTS");
      if (dt && !strcmp(dt,"1")) dumptests=1;
      F=NULL; ejerc=EJERC; testfile="./cab.json";
    }
    void run_case(json &data, json &outuser) {
      list<int> abpos= data["abpos"];
      list<int> vals= data["vals"];
      btree<int> B;
      F(B,abpos,vals);
      outuser["B"] = lisp_print(B);
    }
    
    int check_case(json &datain,
                   json &outref,json &outuser) {
      string sBuser = outuser["B"];
      string sBref = outref["B"];
      btree<int> Buser,Bref;
      lisp2btree(sBref,Bref);
      lisp2btree(sBuser,Buser);
      return Buser==Bref;
    }

    void generate_case(randomg_t &rnd,json &datain) {
      // It is hard to make the cases tests so
      // we take the cases from the tpl3-2023-listab problem
      // and then we invert the input and output with the
      // generate.m script
    }
  };
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  using Eval = eval_t<eval1_t,createab_t>;
}
#undef CSTR

#endif
