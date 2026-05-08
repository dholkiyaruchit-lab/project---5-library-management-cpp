#include <iostream>
using namespace std;
class LibraryItem
{
private:
    string title;
    string author;
    string dueDate;

public:
    LibraryItem(string t, string a, string d)
    {
        title = t;
        author = a;
        dueDate = d;
    }
    string getTitle()
    {
        return title;
    }
    string getAuthor()
    {
        return author;
    }
    string getDueDate()
    {
        return dueDate;
    }
    void setTitle(string newTitle)
    {
        title = newTitle;
    }
    void setAuthor(string newAuthor)
    {
        author = newAuthor;
    }
    void setDueDate(string newDueDate)
    {
        dueDate = newDueDate;
    }
    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;

    virtual ~LibraryItem() {}
};
class Book : public LibraryItem
{
private:
    int pages;

public:
    Book(string t, string a, string d, int p)
        : LibraryItem(t, a, d)
    {
        pages = p;
    }

    void checkOut() override
    {
        cout << "Book Checked Out Successfully" << endl;
    }

    void returnItem() override
    {
        cout << "Book Returned Successfully" << endl;
    }

    void displayDetails() override
    {
        cout << "\n--- Book Details ---" << endl;
        cout << "Title     : " << getTitle() << endl;
        cout << "Author    : " << getAuthor() << endl;
        cout << "Due Date  : " << getDueDate() << endl;
        cout << "Pages     : " << pages << endl;
    }
};

class DVD : public LibraryItem
{
private:
    int duration;

public:
    DVD(string t, string a, string d, int dur)
        : LibraryItem(t, a, d)
    {
        duration = dur;
    }

    void checkOut() override
    {
        cout << "DVD Checked Out Successfully" << endl;
    }

    void returnItem() override
    {
        cout << "DVD Returned Successfully" << endl;
    }

    void displayDetails() override
    {
        cout << "\n--- DVD Details ---" << endl;
        cout << "Title      : " << getTitle() << endl;
        cout << "Author     : " << getAuthor() << endl;
        cout << "Due Date   : " << getDueDate() << endl;
        cout << "Duration   : " << duration << " mins" << endl;
    }
};

class Magazine : public LibraryItem
{
private:
    int issueNumber;

public:
    Magazine(string t, string a, string d, int issue)
        : LibraryItem(t, a, d)
    {
        issueNumber = issue;
    }

    void checkOut() override
    {
        cout << "Magazine Checked Out Successfully" << endl;
    }

    void returnItem() override
    {
        cout << "Magazine Returned Successfully" << endl;
    }

    void displayDetails() override
    {
        cout << "\n--- Magazine Details ---" << endl;
        cout << "Title         : " << getTitle() << endl;
        cout << "Author        : " << getAuthor() << endl;
        cout << "Due Date      : " << getDueDate() << endl;
        cout << "Issue Number  : " << issueNumber << endl;
    }
};

int main()
{
    const int MAX_ITEMS = 100;
    LibraryItem *libraryItems[MAX_ITEMS];
    int count = 0;
    int choice;
    do
    {
        cout << "\nLIBRARY MANAGEMENT SYSTEM " << endl;

        cout << "1. Add Book" << endl;
        cout << "2. Add DVD" << endl;
        cout << "3. Add Magazine" << endl;
        cout << "4. Display All Items" << endl;
        cout << "5. Check Out Item" << endl;
        cout << "6. Return Item" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter Your Choice : ";
        cin >> choice;

        try
        {
            if(choice == 1)
            {
                string title, author, dueDate;
                int pages;

                cout << "Enter Title : ";
                cin.ignore();
                getline(cin, title);

                cout << "Enter Author : ";
                getline(cin, author);

                cout << "Enter Due Date : ";
                getline(cin, dueDate);

                cout << "Enter Pages : ";
                cin >> pages;

                if(pages <= 0)
                {
                    throw "Invalid Page Number";
                }

                libraryItems[count++] =
                    new Book(title, author, dueDate, pages);

                cout << "Book Added Successfully" << endl;
            }

            else if(choice == 2)
            {
                string title, author, dueDate;
                int duration;

                cout << "Enter Title : ";
                cin.ignore();
                getline(cin, title);

                cout << "Enter Author : ";
                getline(cin, author);

                cout << "Enter Due Date : ";
                getline(cin, dueDate);

                cout << "Enter Duration : ";
                cin >> duration;

                if(duration <= 0)
                {
                    throw "Invalid Duration";
                }

                libraryItems[count++] =
                    new DVD(title, author, dueDate, duration);

                cout << "DVD Added Successfully" << endl;
            }

            else if(choice == 3)
            {
                string title, author, dueDate;
                int issue;

                cout << "Enter Title : ";
                cin.ignore();
                getline(cin, title);

                cout << "Enter Author : ";
                getline(cin, author);

                cout << "Enter Due Date : ";
                getline(cin, dueDate);

                cout << "Enter Issue Number : ";
                cin >> issue;

                if(issue <= 0)
                {
                    throw "Invalid Issue Number";
                }

                libraryItems[count++] =
                    new Magazine(title, author, dueDate, issue);

                cout << "Magazine Added Successfully" << endl;
            }

            else if(choice == 4)
            {
                if(count == 0)
                {
                    cout << "No Items Available" << endl;
                }
                else
                {
                    for(int i = 0; i < count; i++)
                    {
                        libraryItems[i]->displayDetails();
                    }
                }
            }

            else if(choice == 5)
            {
                int itemNo;

                cout << "Enter Item Number (1 to "
                     << count << ") : ";

                cin >> itemNo;

                if(itemNo < 1 || itemNo > count)
                {
                    throw "Invalid Item Number";
                }

                libraryItems[itemNo - 1]->checkOut();
            }

            else if(choice == 6)
            {
                int itemNo;

                cout << "Enter Item Number (1 to "
                     << count << ") : ";

                cin >> itemNo;

                if(itemNo < 1 || itemNo > count)
                {
                    throw "Invalid Item Number";
                }

                libraryItems[itemNo - 1]->returnItem();
            }

            else if(choice == 7)
            {
                cout << "Thank You" << endl;
            }

            else
            {
                cout << "Invalid Choice" << endl;
            }
        }

        catch(const char* msg)
        {
            cout << "Exception : " << msg << endl;
        }

    } while(choice != 7);

 
    for(int i = 0; i < count; i++)
    {
        delete libraryItems[i];
    }

    return 0;
}
