#pragma once
#include<iostream>
using namespace std;
class Place
{
private:
	static int count;
	int num;
	bool dispo;
public:
	Place();
	bool estreservee()const;
	void reserver();
	int getnum() const;
	void liberer();
	void afficher()const;
};