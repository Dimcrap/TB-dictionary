#include <fstream>
#include <stdexcept>
#include <nlohmann/json.hpp>
#include <string>
#include <iostream>
#include <memory>
#include <cstring>


#define MainDictFilePath "/home/mamadreza/programming/projects/Tbasedictionary/english.json"


using json = nlohmann::json ;


class SearchHandler{

        json answBuffer ;
        std::unique_ptr<json> maindict;

    public:
        SearchHandler();

        json read_json_file( const std::string& path ) ;
        void test_nlo() ;
        const char * find_def( const char * word ) ;
        void extractanswers( json * objptr , int count = 1 ) ;
};

