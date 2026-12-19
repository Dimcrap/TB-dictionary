#include <fstream>
#include <stdexcept>
#include <nlohmann/json.hpp>
#include <string>
#include <iostream>

using json = nlohmann::json;

class SearchHandler{

    public:

        json answBuffer;

        json read_json_file(const std::string& path);
        void test_nlo();
        void find_def();
        void extractanswers( json * objptr , int count = 1 );

    
};
