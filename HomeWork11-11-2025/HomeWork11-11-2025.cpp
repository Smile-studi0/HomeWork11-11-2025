#include <iostream>
#include <string>
using namespace std;

class library
{
	string name;

public:
	library()
	{
		name = "City Library";
	}
	library(const char* N)
	{
		name = N;
	}
	library(library& obj)
	{
		name = obj.name;
	}
	void Show()
	{
		cout << name << endl;
	}
};

class book
{
	int pages;
public:
	book()
	{
		pages = 300;
	}
	book(int p)
	{
		pages = p;
	}
	void Show()
	{
		cout << "Book pages = " << pages << endl;
	}
};

class author
{
	char name[20];
public:
	author(const char* n)
	{
		strcpy_s(name, n);
	}
	void Show()
	{
		cout << "Author: " << name << endl;
	}
};

class reader
{
	int howmuch;

public:
	reader(int h)
	{
		howmuch = h;
	}
	void Show()
	{
		cout << "Reader has read " << howmuch << " books." << endl;
	}
};

class library_system
{
	library* lib;   
	book b;         
	author a;      
	reader r;      

public:
	library_system(library* l, int p, const char* n, int h) : lib(l), b(p), a(n), r(h)
	{
	}
	void Show()
	{
		lib->Show();
		b.Show();
		a.Show();
		r.Show();
	}
	~library_system()
	{
		cout << "Destructing library system\n";
	}
};