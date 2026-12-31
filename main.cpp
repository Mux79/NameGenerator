/*
This is a name generator for stars and planets that I created some years ago for a game project
that failed to materialize. (With a bit of luck I might be able to resurect it).
The program works as a command-line program (if no parameters are given standard values will be used)
NameGeneration param1 param2 param3
*/
#include"NameGenerator.h"
#include<iostream>

using namespace std;

int main(int argc, char *argv[])
{
	//Three default values	
	int seed = 10;
	int nrOfNamesToGenerate = 200;
	int typeToGenerate = 0;
	cout << "argc= " <<argc<< endl;
	switch (argc)
	{
		case 2:
			typeToGenerate = atoi(argv[1]);
			break;
		case 3:
			typeToGenerate = atoi(argv[1]);
			nrOfNamesToGenerate = atoi(argv[2]);
			break;
		case 4:
			typeToGenerate = atoi(argv[1]);
			nrOfNamesToGenerate = atoi(argv[2]);
			seed = atoi(argv[3]);
			break;
		default:
			break;
	}

	cout << "typeToGenerate= " << typeToGenerate << " nrOfNamesToGenerate= "<< nrOfNamesToGenerate << " seed: "<< seed << endl;
	NameGenerator ng(seed);
	for(int i=0; i< nrOfNamesToGenerate; ++i)
	{
		ng.init();
		cout << ng.generate(typeToGenerate) << endl;
	}
	return 0;
}
