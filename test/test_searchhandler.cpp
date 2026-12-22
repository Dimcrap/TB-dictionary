#include "../include/searchhandler.h"
#include <iostream>
#include <memory>


std::unique_ptr<json> jsonptr;

int main()
{
	SearchHandler shandler;
	json output{ shandler.read_json_file("/home/mamadreza/programming/projects/"
		"Tbasedictionary/test/sample.json") };
	/*
	std::ifstream f("/home/mamadreza/programming/projects/"
	"Tbasedictionary/test/sample.json");
	if( !f.is_open()){std::cerr<<"failed to open file!\n";};*/

	//jsonptr = std::make_unique<json>( json::parse(f));

/*	json parsed { nlohmann::json::parse("/home/mamadreza/programming/projects/"
	"Tbasedictionary/test/sample.json") };*/
	//shandler.test_nlo();
	//std::cout<< output.get[]< std::string >()<< std::endl ;
	//std::cout<< output["age"].get<int>()<<std::endl;
	//std::cout<<" complete array \n "<< output.dump() << std::endl;

	//std::cout<<"result:"<<jsonptr->find("Bake").value()[2]<<std::endl;

	char  word  [32]= "bake" ;
	shandler.find_def( word );
	/*
	for ( auto & i : output )
	{
		std::cout<<"values"<<std::endl;
	}*/
	//std::cout<<output.at(4)<<std::endl;
	
}
