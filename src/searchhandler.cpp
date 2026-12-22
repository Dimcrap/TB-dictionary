#include "../include/searchhandler.h"



SearchHandler::SearchHandler(){
    maindict = std::make_unique<json> (read_json_file( MainDictFilePath )) ;
};


json SearchHandler::read_json_file( const std::string & path ){

	std::ifstream f(path);
    if (!f.is_open())
    {
        throw std::runtime_error("cannot open " + path);
    }
    return json::parse(f);

};


void SearchHandler::find_def( char * word ){
	std::cout<< maindict->find("Bake").value()[0] << std::endl ;

};


void SearchHandler::test_nlo(){

    json tstjsonobject = { { "name" , "john"} ,{ "lastname" , "doe" } ,{ "age" , 32 } };

    std::cout<< tstjsonobject["name"].get<std::string>()<< '\n' ;
    std::cout<< tstjsonobject["lastname"].get<std::string>() << std::endl ;
    std::cout<< tstjsonobject["age"].get<int>()<< std::endl ;
    //std::cout<<tstjsonobject.dump(2) ;

}


void SearchHandler::extractanswers(  json * objptr , int count )
{

}






