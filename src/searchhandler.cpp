#include "../include/searchhandler.h"



SearchHandler::SearchHandler(){
    maindict = std::make_unique <json> ( read_json_file ( MainDictFilePath ) ) ;
    main_jsonfile=read_json_file( MainDictFilePath);
};


SearchHandler::~SearchHandler(){
        //main_jsonfile.clear();
}

json SearchHandler::read_json_file( const std::string & path ){

	std::ifstream f(path);
    if (!f.is_open())
    {
        throw std::runtime_error("cannot open " + path);
    }
    return json::parse(f);
};


std::string SearchHandler::readData()
{
    std::ifstream file("/home/mamadreza/Documents/musics names");
    if(!file.is_open()) std::cerr<<"could't open the file\n";

    std::string s{""};
    char res[1024];

    std::getline(file,s);

    file.close();

    return s;
};


const char * SearchHandler::find_def( const char * word ){

    std::cout<<"from searchanderl find_def for word "<< word << std::endl;
    //if( maindict-> ) std::cerr<<"its empty maindict";
    std::string result { maindict->find( "see" ).value()[0] } ;
    //std::string result{ main_jsonfile.find(std::string(word)).value() };
    const char * resultptr = strdup( result.c_str() );
    //const char * tstptr = strdup( result.c_str() );
    return resultptr;
};


void SearchHandler::test_nlo(){

    json tstjsonobject = { { "name" , "john"} ,{ "lastname" , "doe" } ,{ "age" , 32 } };

    std::cout<< tstjsonobject["name"].get < std::string > () << '\n' ;
    std::cout<< tstjsonobject["lastname"].get < std::string > () << std::endl ;
    std::cout<< tstjsonobject["age"].get < int > () << std::endl ;
    //std::cout<<tstjsonobject.dump(2) ;
}


void SearchHandler::extractanswers(  json * objptr , int count )
{

}






