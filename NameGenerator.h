/*Namngenerator v1
  Fungerar bäst för stjärnnamn.
*/
#ifndef NAMEGENERATOR_H
#define NAMEGENERATOR_H

#include<string>
#include<vector>
#include<stdlib.h>

class NameGenerator
{
	public:
		NameGenerator();
		NameGenerator(int Seed);	
		void init();
		std::string generate(int type);

	private:
		void setup();
		std::string generatePlanetName();
		std::string generateStarName();
		void c(bool first); 
		void v(bool first); 
		void n(); 
		void s();
		void sp();
		void ending();
		void starEnding();
		int seed;
		std::string name;
		std::vector<char> consonants;
		std::vector<char> vowels;
		std::vector<char> numbers;
		std::vector<char> signs;
		std::vector<std::string> endings;
		std::vector<std::string> starEndings;
};

#endif