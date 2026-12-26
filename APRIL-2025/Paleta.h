#pragma once
#include <iostream>

using namespace std;
class Paleta
{
	int oznaka;
	float masa;
public:
	Paleta(int oznaka, float masa) :oznaka(oznaka), masa(masa) {};


	friend ostream& operator<<(ostream& out, Paleta& p);
	virtual void print(ostream& out) const;

	//geter oznake;
	int getoznaka() { return oznaka; };
	virtual float getmasa() { return 0; }

	//geter mase palete;
	float getmasapalete() const { return masa; }
	virtual float getvrednost() { return 0; };
	
};

