#pragma once
#include "Paleta.h"
class PaletaPlocice :
    public Paleta
{
    char klasa;
    int vrste;
    int brojp;
    float masaplocice;
    float cena;
public:
    PaletaPlocice(int oznaka, float masa, char klasa, int vrste, int brojp, float masaplocice, float cena) :Paleta(oznaka, masa), klasa(klasa), vrste(vrste), brojp(brojp), masaplocice(masaplocice), cena(cena) {};
    void print(ostream& out) const override;
    float getmasa() override { return masaplocice * brojp*vrste + this->getmasapalete(); }
    float getvrednost() override { return brojp * vrste * cena; }
};

