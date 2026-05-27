#pragma once
#include "Gracze.h"
#include "TypyGry.h"

class Plansza
{
private:
	char*** plansza = new char**[7];
	char* znak_wolnego_pola = &wolne_pole;
	char* znak_gracza = &gracz_1;
	char* znak_gracza_2 = &gracz_2;

public:
	Plansza();
	Plansza(Gracze* gracz1, Gracze* gracz2);
	void wyswietl_plansze();
	void wyswietl_plansze(int tryb);
	char gracz_1 = 'X';
	char gracz_2 = 'Y';
	char wolne_pole = 'O';
	int tryb = 0;
	bool wstaw(int x, int y, pole nowe_pole);
	void usun(int x, int y);
	bool usun(int x, int y, pole usun_tylko_pole_przeciwnikia);
	pole jakie_pole(int x, int y);

};
