/*3. Design a simple library system.
Base Class: Item
 Attributes: title, publishYear, isCheckedOut
 Methods: checkoutItem(), returnItem(), display()
Derived Classes:
 A. Book (inherits from Item)
 Attributes: author, genre
 Methods: displayInfo() to include book-specific information.
B. e-book (inherits from Book)
 Attributes: publisher, ISBN
 Methods: displayInfo() to include e-book-specific information*/
#include <iostream>
#include <string>
using namespace std;
class Item
{
protected:
 string title;
 int publishYear;
 bool isCheckedOut;
public:
 Item(string title, int publishYear) : title(title), publishYear(publishYear), isCheckedOut(false) {}
 void checkoutItem()
 {
 isCheckedOut = true;
 }
 void returnItem()
 {
 isCheckedOut = false;
 }
 virtual void display()
 {
 cout << "Title: " << title << endl;
 cout << "Publish Year: " << publishYear << endl;
 cout << "Status: " << (isCheckedOut ? "Checked Out" : "Available") << endl;
 }
};
class Book : public Item
{
 protected:
 string author;
 string genre;
 public:
 Book(string title, int publishYear, string author, string genre) : Item(title, publishYear), 
author(author), genre(genre) {}
 void displayInfo() 
 {
 display();
 cout << "Author: " << author << endl;
 cout << "Genre: " << genre << endl;
 }
};
class EBook : public Book
{
 private:
 string publisher;
 string ISBN;
 public:
 EBook(string title, int publishYear, string author, string genre, string publisher, string ISBN) : 
Book(title, publishYear, author, genre), publisher(publisher), ISBN(ISBN) {}
 void displayInfo() 
 {
 display();
 cout << "Author: " << author << endl;
 cout << "Genre: " << genre << endl;
 cout << "Publisher: " << publisher << endl;
 cout << "ISBN: " << ISBN << endl;
 }
};
int main()
{
 Book physicalBook("Wise and Otherwise", 1999, "Sudha Murthy", "Novel");
 physicalBook.checkoutItem();
 physicalBook.displayInfo();
 cout << endl;
 EBook electronicBook("Introduction to Programming", 2014, "Rana Wankhede", "Education", "EPublishers", "978-1234567890");
 electronicBook.displayInfo();
 return 0;
}
