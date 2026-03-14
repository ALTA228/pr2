#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

class Library
{
private:
    char name[50];
    char author[50];
    float price;

public:

    Library()
    {
        strcpy(name, "No name");
        strcpy(author, "No author");
        price = 0;
    }

    Library(char n[], char a[], float p)
    {
        strcpy(name, n);
        strcpy(author, a);
        price = p;
    }

    Library(const Library& obj)
    {
        strcpy(name, obj.name);
        strcpy(author, obj.author);
        price = obj.price;
    }

    void setName()
    {
        cout << "Enter book name: ";
        cin >> name;
    }

    void setAuthor()
    {
        cout << "Enter author: ";
        cin >> author;
    }

    void changePrice()
    {
        cout << "Enter new price: ";
        cin >> price;
    }

    void show()
    {
        cout << "Book: " << name << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;
        cout << endl;
    }
};

int main()
{
    Library book1;
    book1.setName();
    book1.setAuthor();
    book1.changePrice();

    Library book2((char*)"HarryPotter", (char*)"Rowling", 500);

   
    Library book3 = book2;

    cout << "\nBook1:\n";
    book1.show();

    cout << "Book2:\n";
    book2.show();

    cout << "Book3 (copy of Book2):\n";
    book3.show();

    return 0;
}