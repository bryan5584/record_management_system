#ifndef BOOK_H
#define BOOK_H
#include <string>

class Book {
private:
    int id;
    std::string title;
    std::string author;
    int year;

public:
    Book();
    Book(int id, std::string title, std::string author, int year);

    int getId() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    int getYear() const;

    void setTitle(std::string newTitle);
    void setAuthor(std::string newAuthor);
    void setYear(int newYear);

    void display() const;
    std::string toCSV() const;
};

#endif
