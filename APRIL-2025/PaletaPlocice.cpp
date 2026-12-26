#include "PaletaPlocice.h"

void PaletaPlocice::print(ostream& out) const
{
	out << klasa << endl;
	out << vrste << endl;
	out << brojp << endl;
	out << masaplocice << endl;
	out << cena << endl;
}
