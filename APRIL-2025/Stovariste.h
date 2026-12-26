#pragma once
#include "Paleta.h"
#include "PaletaDzak.h"
#include "PaletaPlocice.h"

#include <iostream>

using namespace std;

class Stovariste
{
	Paleta** niz;
	int tr;
	int max;
public:
	Stovariste(int n);
	~Stovariste() { for (int i = 0;i < tr;i++) delete niz[i]; delete[] niz; }


	void Dodaj(Paleta* p);
	friend ostream& operator<<(ostream& out, Stovariste& st);
	void Preuzmi(int index);
	float UkupnaMasa();
	float UkupnaVrednost() { float ukupno=0; for (int i = 0;i < tr;i++) ukupno += niz[i]->getvrednost(); return ukupno; }
	int BrojSaVredIzmedju(int zVredMin, int zVredMax);
	void VratiNajMasuVrednost(Paleta** pMaxMasa, Paleta** pMaxVred);
	
		
	
};

