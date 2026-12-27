#include "../include/searchhandler.h"


#define WORDMAXL 64
#define WORDMIDL 32
//#define

extern "C"
{
    SearchHandler * searchHandler_new(){ return new SearchHandler(); };
    void searchHandler_destruct(){  };
    const char * searchFor_word( SearchHandler * handler , const char * word )
    {
        return handler->find_def( word ); };
    void freestr(char * ptr){ free(ptr) ; };
}
