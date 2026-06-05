#include <iostream>
#include <string>
using namespace std;

class Library
{
private:
    string member_id;
    int no_of_books_borrowed;
    string book_borrowed;

public:
    string name;
    string email;
    string phone;
    string address;

    // Default constructor
    Library()
    {
        name = "N/A";
        email = "N/A";
        phone = "N/A";
        address = "N/A";
        member_id = "N/A";
        no_of_books_borrowed = 0;
        book_borrowed = "None";
    }

    // Parameterized constructor
    Library(string name, string email, string phone,
            string address, string member_id)
    {
        this->name = name;
        this->email = email;
        this->phone = phone;
        this->address = address;
        this->member_id = member_id;

        no_of_books_borrowed = 0;
        book_borrowed = "None";
    }

    // Function to create new membership
    void newMembership(string membername,
                       string mail,
                       string ph,
                       string addr,
                       string id)
    {
        name = membername;
        email = mail;
        phone = ph;
        address = addr;
        member_id = id;
    }

    // Function to display details
    void display()
    {
        cout << "Member Name: " << name << endl;
        cout << "Email: " << email << endl;
        cout << "Phone: " << phone << endl;
        cout << "Address: " << address << endl;
        cout << "Member ID: " << member_id << endl;
        cout << "Books Borrowed: " << no_of_books_borrowed << endl;
        cout << "Book Name: " << book_borrowed << endl;
    }
};

int main()
{
    Library member1;

    member1.newMembership(
        "Rahul",
        "rahul@gmail.com",
        "9876543210",
        "Bangalore",
        "M101");

    member1.display();

    return 0;
}