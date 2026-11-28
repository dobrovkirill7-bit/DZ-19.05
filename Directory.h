#pragma once
#include <iostream>
#include <fstream>
using namespace std;

class Directory
{
	string _nameCompany;
	string _owner;
	string _num;
	string _adress;
	string _description;
public:
	Directory(string nameCompany, string owner, string num, string adress, string description) : _nameCompany(nameCompany), _owner(owner), _num(num), _adress(adress), _description(description) {}

	string GetName()
	{
		return _nameCompany;
	}

	string GetOwner()
	{
		return _owner;
	}

	string GetNum()
	{
		return _num;
	}

	string GetAdress()
	{
		return _adress;
	}

	string GetDescription()
	{
		return _description;
	}

	void Print() const
	{
		cout << "Name: " << _nameCompany << endl;
		cout << "Owner: " << _owner << endl;
		cout << "Num: " << _num << endl;
		cout << "Adress: " << _adress << endl;
		cout << "Description: " << _description << endl;
	}

	void SearchByName(string ask, Directory directory)
	{
		bool same;
		for (int i = 0; i < _nameCompany.length(); i++)
		{
			if (ask[i] == _nameCompany[i])
			{
				same = true;
			}
		}

		if (same == true)
		{
			cout << "Found: " << endl;
			directory.Print();
		}
		else
		{
			cout << "404";
		}
	}
	// method for searh by name with cycle for and with flags (logic operator)
	// Вопрос: Верно ли описываю суть методы и что он делает? Если нет - то что именно должно быть в комментах? Спасибо

	void SearchByOwner(string ask, Directory directory)
	{
		bool same;
		for (int i = 0; i < _owner.length(); i++)
		{
			if (ask[i] == _owner[i])
			{
				same = true;
			}
		}

		if (same == true)
		{
			cout << "Found: " << endl;
			directory.Print();
		}
		else
		{
			cout << "404";
		}
	}
	// same logic method with by name

	void SearchByNum(string ask, Directory directory)
	{
		bool same;
		for (int i = 0; i < _num.length(); i++)
		{
			if (ask[i] == _num[i])
			{
				same = true;
			}
		}

		if (same == true)
		{
			cout << "Found: " << endl;
			directory.Print();
		}
		else
		{
			cout << "404";
		}
	}
	// same logic method with by name

	void SearchByAdress(string ask, Directory directory)
	{
		bool same;
		for (int i = 0; i < _adress.length(); i++)
		{
			if (ask[i] == _adress[i])
			{
				same = true;
			}
		}

		if (same == true)
		{
			cout << "Found: " << endl;
			directory.Print();
		}
		else
		{
			cout << "404";
		}
	}
	// same logic method with by name

	void SearchByDescription(string ask, Directory directory)
	{
		bool same;
		for (int i = 0; i < _description.length(); i++)
		{
			if (ask[i] == _description[i])
			{
				same = true;
			}
		}

		if (same == true)
		{
			cout << "Found: " << endl;
			directory.Print();
		}
		else
		{
			cout << "404";
		}
	}
	// same logic method with by name

	void Save(string filename)
	{
		ofstream out(filename, ios::app); // вспоминал отсюда - https://metanit.com/cpp/tutorial/8.3.php
		if (out.is_open())
		{
			out << _nameCompany;
			out << _owner;
			out << _num;
			out << _adress;
			out << _description;
		}
		out.close();
		cout << "file has been written";
	}
};

