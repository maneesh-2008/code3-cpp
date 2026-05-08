#include <iostream>
#include <string>
using namespace std;

class Book
{
public:
    int bookId;
    string title;
    string author;
    bool issued;

    void addBook()
    {
        cout << "Enter Book ID: ";
        cin >> bookId;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        issued = false;
    }

    void displayBook()
    {
        cout << "\nBook ID : " << bookId;
        cout << "\nTitle   : " << title;
        cout << "\nAuthor  : " << author;

        if (issued)
            cout << "\nStatus  : Issued";
        else
            cout << "\nStatus  : Available";

        cout << endl;
    }
};

class Library
{
private:
    Book books[100];
    int count = 0;

public:
    void addBook()
    {
        books[count].addBook();
        count++;
        cout << "\nBook Added Successfully!\n";
    }

    void displayBooks()
    {
        if (count == 0)
        {
            cout << "\nNo Books Available!\n";
            return;
        }

        for (int i = 0; i < count; i++)
        {
            books[i].displayBook();
        }
    }

    void searchBook()
    {
        string searchTitle;
        cin.ignore();

        cout << "Enter Book Title to Search: ";
        getline(cin, searchTitle);

        bool found = false;

        for (int i = 0; i < count; i++)
        {
            if (books[i].title == searchTitle)
            {
                books[i].displayBook();
                found = true;
            }
        }

        if (!found)
        {
            cout << "\nBook Not Found!\n";
        }
    }

    void issueBook()
    {
        int id;
        cout << "Enter Book ID to Issue: ";
        cin >> id;

        for (int i = 0; i < count; i++)
        {
            if (books[i].bookId == id)
            {
                if (!books[i].issued)
                {
                    books[i].issued = true;
                    cout << "\nBook Issued Successfully!\n";
                }
                else
                {
                    cout << "\nBook Already Issued!\n";
                }
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }

    void returnBook()
    {
        int id;
        cout << "Enter Book ID to Return: ";
        cin >> id;

        for (int i = 0; i < count; i++)
        {
            if (books[i].bookId == id)
            {
                if (books[i].issued)
                {
                    books[i].issued = false;
                    cout << "\nBook Returned Successfully!\n";
                }
                else
                {
                    cout << "\nThis Book Was Not Issued!\n";
                }
                return;
            }
        }

        cout << "\nBook Not Found!\n";
    }
};

int main()
{
    Library lib;
    int choice;

    do
    {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            lib.addBook();
            break;

        case 2:
            lib.displayBooks();
            break;

        case 3:
            lib.searchBook();
            break;

        case 4:
            lib.issueBook();
            break;

        case 5:
            lib.returnBook();
            break;

        case 6:
            cout << "\nExiting Program...\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}