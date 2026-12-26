#include "Stovariste.h"

Stovariste::Stovariste(int n)
{
	this->max = n;
	niz = new Paleta * [max];
	for (int i = 0;i < max;i++)
	{
		niz[i] = nullptr;

	}

}

void Stovariste::Dodaj(Paleta* p)
{
	if (tr < max&& p!=nullptr)
	{
		niz[tr++] = p;
	}
}

ostream& operator<<(ostream& out, Stovariste& st)
{
	

		for (int i = 0;i < st.tr;i++)
		{
			out << *st.niz[i];
		}
		return out;
	
}

void Stovariste::Preuzmi(int index)
{
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getoznaka() == index)
		{
			delete niz[i];
			for (int j = i;j < tr - 1;j++)
			{
				
				niz[j] = niz[j + 1];
			}
			tr--;
			return;
		}
	}
}

float Stovariste::UkupnaMasa()
{
	float ukupna=0.0f;
	for (int i = 0;i < tr;i++)
	{
		ukupna += niz[i]->getmasa();
	}
	return ukupna;
}

int Stovariste::BrojSaVredIzmedju(int zVredMin, int zVredMax)
{
	int cnt = 0;
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getvrednost() > 400 && niz[i]->getvrednost() < 800)
		{
			cnt++;
		}
	}
	return cnt;
}

void Stovariste::VratiNajMasuVrednost(Paleta** pMaxMasa, Paleta** pMaxVred)
{
	int indexvrednost = -1;
	int indexmasa = -1;
	for (int i = 0;i < tr;i++)
	{

		if (indexvrednost == -1 || niz[indexvrednost]->getvrednost() < niz[i]->getvrednost())
		{
			indexvrednost = i;
		}
		if (indexmasa == -1 || niz[indexmasa]->getmasa() < niz[i]->getmasa())
		{
			indexmasa = i;
		}
	}
	if (indexvrednost != -1)
	{
		*pMaxVred = niz[indexvrednost];
	}
	if (indexmasa != -1)
	{
		*pMaxMasa = niz[indexmasa];
	}
}
