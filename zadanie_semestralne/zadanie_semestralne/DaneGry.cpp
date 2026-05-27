#include "DaneGry.h"

void DaneGry::zabranie_pionkow()
{
	if (ruch_gracza == pole_gracza_1)
	{
		ilosc_bialych--;
	}
	else
	{
		ilosc_czarnych--;
	}
}
void DaneGry::dodatnie_pionkow()
{
	if (ruch_gracza == pole_gracza_1)
	{
		ilosc_bialych++;
	}
	else
	{
		ilosc_czarnych++;
	}
}