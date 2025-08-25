#pragma once
#include <iostream>
#include <string>

using namespace std;

class Item
{
	string name_;
	int	price_;

public:
	Item(string name = "", int price = 10) : name_(name), price_(price) {}
	~Item() {}

	int GetPrice() const
	{
		return price_;
	}

	string GetName() const
	{
		return name_;
	}
	void PrintInfo() const {
		cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
	}

};
