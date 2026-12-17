#include "../include/searchhandler.h"
#include <iostream>



int main()
{
	SearchHandler Shandler;
	json output { Shandler.read_json_file("sample.json") };

	output.at(8);
	
}
