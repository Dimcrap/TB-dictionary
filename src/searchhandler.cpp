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


const char * SearchHandler::find_def( const char * word ){

    std::string result { maindict->find("Bake").value()[0] } ;
    std::cout<<"the result shbow "<< result << std::endl ;
    static const char * ch = result.c_str() ;
	//std::cout<< maindict->find("Bake").value()[0] << std::endl ;

    return ch ;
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






