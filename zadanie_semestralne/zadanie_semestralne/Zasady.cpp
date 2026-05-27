#include "Zasady.h"
#include "LupaGry.h"
#include "OperacjeUzytkowika.h"

#define DANE_GRY (*dane_gry)
void Zasady::przeprowadzenie_ruchu(int pozycja[2])
{
	DANE_GRY.ruch_gracza = (pole)((DANE_GRY.ruch_gracza) % 2 + 1);

	if (DANE_GRY.tryb_gry == wstawianie_pionkow)
	{
		plansza->wstaw(pozycja[0], pozycja[1], DANE_GRY.ruch_gracza);
		if (mlynek(pozycja[0], pozycja[1]))
		{
			DANE_GRY.dodatnie_pionkow();
			pole przeciwnik = (pole)((DANE_GRY.ruch_gracza) % 2 + 1);
			printf("Gracz %d, wybierz pionek przeciwnika do usuniecia\n", DANE_GRY.ruch_gracza);
			while(true)
			{
				operacja wynik = LupaGry::przetworzenie_polecenie_gracza(pozycja);
				Operacje(wynik);
				if (wynik != RUCH)
				{
					continue;
				}
				if (!plansza->usun(pozycja[0], pozycja[1], przeciwnik))
				{
					printf("zle miejsce, usun miejsce przeciwnika\n");
					continue;
				}
				break;
			}
		}
		DANE_GRY.zabranie_pionkow();
	}
}

bool Zasady::mlynek(int x, int y)
{
    pole pole_gracza = DANE_GRY.ruch_gracza;
	return sprawdz_dla_x(x, y);
}
bool Zasady::sprawdz_dla_x(int x, int y)
{
	int col = x;
	switch (col) // originally x
	{
	case 0:
	case 6:             z   




		if (plansza->jakie_pole(0, col) == plansza->jakie_pole(3, col) &&
			plansza->jakie_pole(3, col) == plansza->jakie_pole(6, col) &&
			plansza->jakie_pole(6, col) == DANE_GRY.ruch_gracza)
			return true;
		break;
	case 1:
	case 5:
		if (plansza->jakie_pole(1, col) == plansza->jakie_pole(3, col) &&
			plansza->jakie_pole(3, col) == plansza->jakie_pole(5, col) &&
			plansza->jakie_pole(5, col) == DANE_GRY.ruch_gracza)
			return true;
		break;
	case 2:
	case 4:
		if (plansza->jakie_pole(2, col) == plansza->jakie_pole(3, col) &&
			plansza->jakie_pole(3, col) == plansza->jakie_pole(4, col) &&
			plansza->jakie_pole(4, col) == DANE_GRY.ruch_gracza)
			return true;
		break;
	case 3:
		if (plansza->jakie_pole(0, col) == plansza->jakie_pole(1, col) &&
			plansza->jakie_pole(1, col) == plansza->jakie_pole(2, col) &&
			plansza->jakie_pole(2, col) == DANE_GRY.ruch_gracza)
			return true;
		if (plansza->jakie_pole(4, col) == plansza->jakie_pole(5, col) &&
			plansza->jakie_pole(5, col) == plansza->jakie_pole(6, col) &&
			plansza->jakie_pole(6, col) == DANE_GRY.ruch_gracza)
			return true;
		break;
	}
	return false;
}
bool Zasady::sprawdz_dla_y(int x, int y)
{
	switch (y)
	{
	case 0:
	case 6:
		if (plansza->jakie_pole(0, y) == plansza->jakie_pole(3, y) && plansza->jakie_pole(3, y) == plansza->jakie_pole(6, y) && plansza->jakie_pole(6, y) == DANE_GRY.ruch_gracza)
			return true;
	case 1:
	case 5:
		if (plansza->jakie_pole(1, y) == plansza->jakie_pole(3, y) && plansza->jakie_pole(3, y) == plansza->jakie_pole(5, y) && plansza->jakie_pole(5, y) == DANE_GRY.ruch_gracza)
			return true;
	case 2:
	case 4:
		if (plansza->jakie_pole(2, y) == plansza->jakie_pole(2, y) && plansza->jakie_pole(3, y) == plansza->jakie_pole(3, y) && plansza->jakie_pole(3, y) == DANE_GRY.ruch_gracza)
			return true;
	case 3:
		if (plansza->jakie_pole(3, y) == plansza->jakie_pole(4, y) && plansza->jakie_pole(4, y) == plansza->jakie_pole(5, y) && plansza->jakie_pole(5, y) == DANE_GRY.ruch_gracza)
			return true;
		if (plansza->jakie_pole(0, y) == plansza->jakie_pole(0, y) && plansza->jakie_pole(1, y) == plansza->jakie_pole(2, y) && plansza->jakie_pole(2, y) == DANE_GRY.ruch_gracza)
			return true;
	}
	return false;
}

Zasady::Zasady(Gracze* grasz_1, Gracze* grasz_2, Plansza* plansza, DaneGry* dane_gry)
{
	this->grasz_1 = grasz_1;
	this->grasz_2 = grasz_2;
	this->plansza = plansza;
	this->dane_gry = dane_gry;
}