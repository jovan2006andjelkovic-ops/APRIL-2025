#pragma once
#include "Paleta.h"
#include <iostream>


using namespace std;
class PaletaDzak :
    public Paleta
{
    char klasa;
    float masamat;
    float cena;
public:
    PaletaDzak(int oznaka, float masa, char slovo, float masamat, float cena) : Paleta(oznaka, masa), klasa(slovo),masamat(masamat),cena(cena) {};
    void print(ostream& out) const override;
    float getmasa() override {
        return masamat + this->getmasapalete();
    }
    float getvrednost() override { return masamat * cena; }
    
};

