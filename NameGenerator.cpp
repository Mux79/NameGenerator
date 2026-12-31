#include "NameGenerator.h"	

NameGenerator::NameGenerator()
{
	seed=1;	
	setup();
}

NameGenerator::NameGenerator(int Seed)
{
	seed=Seed;
	setup();
}

//Initialize the random number generator and setup the letter, number and sign vectors
void NameGenerator::setup()
{
	srand(seed);
	consonants.resize(20);
	consonants[0]='b'; consonants[1]='c'; consonants[2]='d'; consonants[3]='f'; consonants[4]='g';
	consonants[5]='h'; consonants[6]='j'; consonants[7]='k'; consonants[8]='l'; consonants[9]='m';
	consonants[10]='n';consonants[11]='p';consonants[12]='r';consonants[13]='s';consonants[14]='t';
	consonants[15]='v';consonants[16]='w';consonants[17]='x';consonants[18]='y';consonants[19]='z';
	
	vowels.resize(5);
	vowels[0]='a';vowels[1]='e';vowels[2]='i';vowels[3]='o';vowels[4]='u';
	
	endings.resize(8);
	endings[0] = "ith"; endings[1] = "ton"; endings[2] = "on"; endings[3] = "field"; endings[4] = "man"; endings[5] = "'s rock"; endings[6] = "'s planet"; endings[7] = "'s claim";
	
	starEndings.resize(4);
	starEndings[0]="'s world";starEndings[1]="'s star";starEndings[2]="'s claim";starEndings[3]="'s home";
	
	numbers.resize(10);
	numbers[0]='0';numbers[1]='1';numbers[2]='2';numbers[3]='3';numbers[4]='5';
	numbers[5]='5';numbers[6]='6';numbers[7]='7';numbers[8]='8';numbers[9]='9';
	
	signs.resize(5);
	signs[0]='+';signs[1]='-';signs[2]='*';signs[3]='/';signs[4]='#';
}

//clear the name vector
void NameGenerator::init()
{
	name.clear();
}

//Add a consonant. If it's the first letter make it capital
void NameGenerator::c(bool first)
{
	int place=rand()%20;
	if(first)
		name+=toupper(consonants[place]);
	else
		name+=consonants[place];
}

//Add a vowel. If it's the first letter make it capital
void NameGenerator::v(bool first)
{
	int place=rand()%5;
	if(first)
		name+=toupper(vowels[place]);
	else
		name+=vowels[place];
}

//Add a number
void NameGenerator::n()
{
	int place=rand()%10;
	name+=numbers[place];
}

//Add a sign
void NameGenerator::s()
{
	int place=rand()%5;
	name+=signs[place];
}

//Add a space
void NameGenerator::sp()
{
	name+=' ';
}

//Add an ending for planet names
void NameGenerator::ending()
{
	int place=rand()%8;
	name+=endings[place];
}

//Add an ending for star names
void NameGenerator::starEnding()
{
	int place=rand()%4;
	name+=starEndings[place];
}

//Generate a name
//0=planet name
//1=star name
std::string NameGenerator::generate(int type)
{
	std::string retVal;
	switch (type)
	{
		case 0:
			retVal = generatePlanetName();
			break;
		case 1:
			retVal = generateStarName();
			break;
	}
	return retVal;
}

//Generate a planet name based on four different patterns
std::string NameGenerator::generatePlanetName()
{
	int choice = rand() % 4;
	switch (choice)
	{
	case 0:
		v(true); c(false); v(false); c(false); v(false);
		break;
	case 1:
		v(true); c(false); v(false); c(false); v(false); ending();
		break;
	case 2:
		v(true); c(false); v(false); c(false); v(false); sp(); n();
		break;
	case 3:
		v(true); c(false); v(false);  v(false); c(false); v(false);
		break;
	}
	return name;
}

//Generate a star name based on nine different patterns
std::string NameGenerator::generateStarName()
{
	int choice = rand() % 9;
	int nt;
	switch(choice)
	{
		case 0:
			nt=1+rand()%2;
			for(int i=0; i<nt;++i)
				n();
			sp();
			c(true);v(false);c(false);c(false);c(false);v(false);
		break;
		case 1:
			c(true);c(true);sp();
			nt=2+rand()%4;
			for(int i=0; i<nt; ++i)
				n();
			break;
		case 2:
			c(true);v(false);c(false);s();c(true);s();n();
			break;
		case 3:
			c(true);v(false);c(false);c(false);v(false);v(false);starEnding();
			break;
		case 4:
			v(true);c(false);v(false);v(false);c(false);c(false);starEnding();
			break;
		case 5:
			c(true); v(false); c(false); c(false); v(false); v(false);
			break;
		case 6:
			c(true); v(false); c(false); c(false); v(false); v(false);
			break;
		case 7:
			v(true); c(false); v(false); v(false); c(false); c(false);
			break;
		case 8:
			n(); sp();  v(true); c(false); v(false); v(false); c(false);
			break;
	}
	return name;
}