#include "GraMlynek.h"
#include "Wyjatki.h";

int main()
{

	int dane[2] = { 0,0 };
	operacja wynik;
	DaneGry dane_gry = DaneGry();
	Gracze gracz_1 = Gracze(0, &dane_gry);
	Gracze gracz_2 = Gracze(1, &dane_gry);
	Plansza plansza = Plansza(&gracz_1, &gracz_2);
	Zasady zasady = Zasady(&gracz_1, &gracz_2, &plansza, &dane_gry);
 
	do
	{
		plansza.wyswietl_plansze(1);
		wynik = LupaGry::przetworzenie_polecenie_gracza(dane);
		if (wynik == RUCH)
		{
			zasady.przeprowadzenie_ruchu(dane);
			plansza.wyswietl_plansze(1);
		}
		else
		{
			WyjatkiBleduWczytaniaOperacji(wynik);
		}
		
		
	}
	while (wynik != ZAPISZ_GRE);

}
