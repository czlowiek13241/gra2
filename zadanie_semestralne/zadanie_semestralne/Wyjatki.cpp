
#include "TypyGry.h";
#include <cstdio>

void WyjatkiBleduWczytaniaOperacji(operacja z)
{
	if (z == BLAD_WCZYTANIU_RUCHU)
	{
		printf("Nieprawidlowy ruch, prosze sprobowac ponownie\n");
	}
	else if(z == KOMPLETNY_NONSENS)
	{
		printf("Nieprawidlowe polecenie, prosze sprobowac ponownie\n");
	}
}