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

  typedef void (*concatsz_t)(list<list<int>> &LL,list<int> &L);
  class eval1_t : public eval_base_t {
  public:
    concatsz_t F;
    eval1_t() {
      dumptests=0;
      const char *dt = getenv("DUMPTESTS");
      if (dt && !strcmp(dt,"1")) dumptests=1;
      F=NULL; ejerc=EJERC; testfile="./ccsz.json";
    }
    void run_case(json &data, json &outuser) {
      check_dni();
      list<list<int>> LL;
      list<int> L;
      auto &dLL = data["LL"];
      for (auto &p : dLL) {
        list<int> Lp = p;
        LL.push_back(Lp);
      }
      F(LL,L);
      outuser["L"] = L;
    }
    
    int check_case(json &datain,
                   json &outref,json &outuser) {

      return outuser==outref;
    }

    void generate_case(randomg_t &rnd,json &datain) {
      int nl = 5+rnd.rand()%3;
      json LL;
      int k=0;
      for (int j=0;j<nl;j++) {
        int m=1+rnd.rand()%3;
        json L;
        for (int l=0; l<m; l++) L.push_back(k++);
        LL.push_back(L);
      }
      datain["LL"] = LL;
    }
  };
  
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
  using Eval = eval_t<eval1_t,concatsz_t>;
}
#undef CSTR

#endif
