#include "Paleta.h"
#include <iostream>

using namespace std;
ostream& operator<<(ostream& out, Paleta& p)
{
    out << p.oznaka << endl;
    out << p.masa << endl;
    p.print(out);
    return out;
}

void Paleta::print(ostream& out) const
{
    
}
