#pragma once
#include <iostream>
#include <cstring>
#include"ArrayTemplate.h"
class Tour
{
	char* name;
	char* destination;
	int price;
	int duration;
	bool nutrition;
	int fare;

public:
	Tour();
	Tour(const char* name, const char* destination, int price, int duration, bool nutrition, int fare);
	Tour(const Tour& object);
	Tour& operator=(const Tour& object);

	~Tour();


	const char* getName() const;
	const char* getDestination() const;
	int getPrice() const;
	int getDuration() const;
	bool getNutrition() const;
	int getFare() const;

	void setName(const char* name);
	void setDestination(const char* destination);
	void setPrice(int price);
	void setDuration(int duration);
	void setNutrition(bool nutrition);
	void setFare(int fare);


	void print() const;
};

