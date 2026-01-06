// GITVERSION: aed-2021-284-gc7a04253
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

  typedef void (*extract_div_t)(list<int> &L, int div, stack<int> &P);
  class eval1_t : public eval_base_t {
  public:
    extract_div_t F;
    eval1_t() {
      dumptests=0;
      const char *dt = getenv("DUMPTESTS");
      if (dt && !strcmp(dt,"1")) dumptests=1;
      F=NULL; ejerc=EJERC; testfile="./extdiv.json";
    }
    void run_case(json &data, json &outuser) {
      check_dni();
      list<int> L = data["L"];
      stack<int> P;
      int div = data["div"];
      F(L,div,P);
      json z = json::array();
      while (!P.empty()) {
        z.push_back(P.top());
        P.pop();
      }
      outuser["P"] = z;
      
    }
    
    int check_case(json &datain,
                   json &outref,json &outuser) {

      return outuser==outref;
    }

    void generate_case(randomg_t &rnd,json &datain) {
      int n = 3+rnd.rand()%10;
      int div = 2+rnd.rand()%4;
      list<int> L;
      for(int k=0; k<n; k++) L.push_back(rnd.rand()%10);
      datain["L"] = L;
      datain["div"] = div;
    }
  };
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  using Eval = eval_t<eval1_t,extract_div_t>;
}
#undef CSTR

#endif
