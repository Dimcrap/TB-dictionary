#include <fstream>
#include <stdexcept>
#include <nlohmann/json.hpp>
#include <string>

using json = nlohmann::json;

class SearchHandler{

    public:
        json read_json_file(const std::string& path);
    
        void find_def();
    
};
