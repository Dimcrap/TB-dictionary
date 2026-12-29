#include "../include/searchhandler.h"


#define WORDMAXL 64
#define WORDMIDL 32
//#define
SearchHandler wrapperShandler;

extern "C"
{
    SearchHandler * shandlerptr = &wrapperShandler;
    void * searchHandler_new(){
        try {
            return static_cast<void *>(new SearchHandler()) ;
        }catch(...){ return nullptr; };
        };
    void searchHandler_destruct(){  };
    const char * searchFor_word( SearchHandler * handler , const char * word )
    {
        return handler->find_def( word ) ;
        //  shandlerptr->find_def(word) ;
        //return wrapperShandler.find_def(word) ;

    };
    void freestr( const char * ptr ){ free((char *) ptr ); };
    char * getfromfile(SearchHandler *handler){
        char * value =strdup( handler->readData().c_str() );
        return value ;
    }
}
