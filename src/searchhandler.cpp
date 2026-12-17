#include "../include/searchhandler.h"



json SearchHandler::read_json_file(const std::string & path ){

	std::ifstream f(path);
    if (!f.is_open())
    {
        throw std::runtime_error("cannot open " + path);
    }
    return json::parse(f);

};

void SearchHandler::find_def(){
	//bejrp
};




