// GITVERSION: aed-2021-280-g07af7cc5
#ifndef EVAL_HPP
#define EVAL_HPP
#include "aedtools/evalbase.hpp"
#include "aedtools/str_convs.hpp"
#include <forward_list>
#include <sstream>
using namespace std;

bool even(int x);
bool odd(int x);
bool ge7(int x);
bool le3(int x);
bool div4(int x);
bool isprime(int x);
bool isnotprime(int x);
  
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

  typedef void (*invertm_t)(list<int> &L,int m);
  class eval1_t : public eval_base_t {
  public:
    invertm_t F;
    eval1_t() {
      dumptests=0;
      const char *dt = getenv("DUMPTESTS");
      if (dt && !strcmp(dt,"1")) dumptests=1;
      F=NULL; ejerc=EJERC; testfile="./invm.json";
    }
    void run_case(json &data, json &outuser) {
      check_dni();
      list<int> L = data["L"];
      int m = data["m"];
      F(L,m);
      outuser["L"] = L;
    }
    
    int check_case(json &datain,
                   json &outref,json &outuser) {

      return outuser==outref;
    }

    void generate_case(randomg_t &rnd,json &datain) {
      int n = 3+rnd.rand()%10;
      int m = 2+rnd.rand()%4;
      list<int> L;
      for(int k=0; k<n; k++) L.push_back(rnd.rand()%10);
      datain["L"] = L;
      datain["m"] = m;
    }
  };
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  using Eval = eval_t<eval1_t,invertm_t>;
}
#undef CSTR

#endif
