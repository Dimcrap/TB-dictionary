#include "../include/searchhandler.h"
#include <iostream>



int main()
{
	SearchHandler shandler;
	json output{ shandler.read_json_file("/home/mamadreza/programming/projects/"
		"Tbasedictionary/test/sample.json") };
/*	json parsed { nlohmann::json::parse("/home/mamadreza/programming/projects/"
	"Tbasedictionary/test/sample.json") };*/
	//shandler.test_nlo();
	//std::cout<< output.get[]< std::string >()<< std::endl ;
	//std::cout<< output["age"].get<int>()<<std::endl;
	//std::cout<<" complete array \n "<< output.dump() << std::endl;
	json * objptr { & output[0]["Bake"] };
	std::cout << output[0]["Bake"][0] << std::endl ;
	std::cout<< output[0]["Bake"].size()<<" possible answers available\n";

	std::cout<< objptr->at(0) <<std::endl;
	//std::cout << parsed["name"] << std::endl;
	/*
	for ( auto & i : output )
	{
		std::cout<<"values"<<std::endl;
	}*/
	//std::cout<<output.at(4)<<std::endl;
	
}
