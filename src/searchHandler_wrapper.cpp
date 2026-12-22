#include "../include/searchhandler.h"


#define WORDMAXL 64
#define WORDMIDL 32

extern "C"
{
    SearchHandler * searchHandler_new(){ return new SearchHandler(); };
    void searchHandler_destruct(){  };

}
