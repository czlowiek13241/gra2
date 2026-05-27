#include "LupaGry.h"

#include <cctype>
#include <cstdio>
#include <cstdlib>



operacja LupaGry::przetworzenie_polecenie_gracza(int dane[2])
{
	char array[5] = { 0 };
	fgets(array, 5 * sizeof(char), stdin);
	int x=0, y=0;
	char z;

	if (sscanf_s(array, "%d%d", &x, &y) == 2)
	{
		pozycja_uzytkownika_na_realna_pozycje(x,y, dane);
		if (dane[0] != -1)
		{
			return RUCH;
		}
		return BLAD_WCZYTANIU_RUCHU;
	}
	if (sscanf_s(array, "%c%d", &z, 1, &x) == 2 || sscanf_s(array, "%d%c", &x, &z, 1) == 2)
	{
		if (isalpha(z))
		{
			z = tolower(z);
			pozycja_uzytkownika_na_realna_pozycje(z - 'a' + 1, x, dane);
			if(dane[1] != -1)
			{
				return RUCH;
			}
		}
		return BLAD_WCZYTANIU_RUCHU;
	}
	if (!isalpha(array[0]))
	{
		return BLAD_WCZYTANIU_RUCHU;
	}
	array[0] = tolower(array[0]);

	if (array[0] == 'z' && array[1] == '\n')
	{
		return ZAPISZ_GRE;
	}
	if (array[0] == 'w' && array[1] == '\n')
	{
		return WCZYTAJ_GRE;
	}
	if (array[0] == 'k' && array[1] == '\n')
	{
		exit(0);
	}
	return KOMPLETNY_NONSENS;
}


void LupaGry::pozycja_uzytkownika_na_realna_pozycje(int x, int y, int dane[2])
{
	switch (y)
	{
	case 1:
	case 7:
		switch (x)
		{
			case 1:
			dane[1] = 0;
			dane[0] = y-1;
			return;
		case 4:
			dane[1] = 1;
			dane[0] = y-1;
			return;
		case 7:
			dane[1] = 2;
			dane[0] = y-1;
			return;
		}
	case 2:
	case 6:
		switch (x)
		{
		case 2:
			dane[1] = 0;
			dane[0] = y - 1;
			return;
		case 4:
			dane[1] = 1;
			dane[0] = y - 1;
			return;
		case 6:
			dane[1] = 2;
			dane[0] = y - 1;
			return;
		}
	case 3:
	case 5:
		switch (x)
		{
		case 3:
			dane[1] = 0;
			dane[0] = y - 1;
			return;
		case 4:
			dane[1] = 1;
			dane[0] = y - 1;
			return;
		case 5:
			dane[1] = 2;
			dane[0] = y - 1;
			return;
		}
	case 4:
		if (x > 0 && x < 7)
		{
			dane[1] = x-1;
			dane[0] = y - 1;
			return;
		}

	}
	dane[0] = -1;
	dane[1] = -1;
}