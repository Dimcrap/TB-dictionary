#include <fstream>
#include <stdexcept>
#include <nlohmann/json.hpp>
#include <string>
#include <iostream>


#define MainDictFilePath "../english.json"


using json = nlohmann::json ;


class SearchHandler{

        json answBuffer;
        json maindict;

    public:
        SearchHandler();

        json read_json_file( const std::string& path );
        void test_nlo();
        void find_def();
        void extractanswers( json * objptr , int count = 1 );
};

