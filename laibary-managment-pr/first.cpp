#include <iostream>
#include <string>
using namespace std;


class LibraryItem
{
private:
    string title, author, dueDate;

public:
    void setTitle(string t) { title = t; }
    void setAuthor(string a) { author = a; }
    void setDueDate(string d) { dueDate = d; }

    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    string getDueDate() const { return dueDate; }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() const = 0;

    virtual ~LibraryItem() {}
};

// ---------------------- Book Class ----------------------
class Book : public LibraryItem
{
public:
    Book(string t, string a)
    {
        setTitle(t);
        setAuthor(a);
    }

    void checkOut() override
    {
        cout << "Book checked out: " << getTitle() << endl;
        setDueDate("14 Days");
    }
    void returnItem() override
    {
        cout << "Book returned.\n";
        setDueDate("None");
    }
    void displayDetails() const override
    {
        cout << "[BOOK] " << getTitle() << " by " << getAuthor()
             << " | Due: " << getDueDate() << endl;
    }
};

// ---------------------- DVD Class ----------------------
class DVD : public LibraryItem
{
public:
    DVD(string t, string a)
    {
        setTitle(t);
        setAuthor(a);
    }

    void checkOut() override
    {
        cout << "DVD checked out: " << getTitle() << endl;
        setDueDate("7 Days");
    }
    void returnItem() override
    {
        cout << "DVD returned.\n";
        setDueDate("None");
    }
    void displayDetails() const override
    {
        cout << "[DVD] " << getTitle() << " by " << getAuthor()
             << " | Due: " << getDueDate() << endl;
    }
};

// ---------------------- MAIN PROGRAM ----------------------
int main()
{
    LibraryItem *items[2];

    try
    {
        items[0] = new Book("C++ Basics", "Bjarne");
        items[1] = new DVD("Inception", "Nolan");
    }
    catch (...)
    {
        cout << "Error creating items!\n";
    }

    // Polymorphism
    for (int i = 0; i < 2; i++)
    {
        items[i]->checkOut();
        items[i]->displayDetails();
    }

    // Returning items
    cout << "\nReturning items...\n";
    for (int i = 0; i < 2; i++)
    {
        items[i]->returnItem();
        items[i]->displayDetails();
        delete items[i];
    }

    return 0;
}