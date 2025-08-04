#include "Book.h"
#include <iostream>

Book::Book() {}

Book::Book(int id, std::string title, std::string author, int year)
    : id(id), title(title), author(author), year(year) {}

int Book::getId() const { return id; }
std::string Book::getTitle() const { return title; }
std::string Book::getAuthor() const { return author; }
int Book::getYear() const { return year; }

void Book::setTitle(std::string newTitle) { title = newTitle; }
void Book::setAuthor(std::string newAuthor) { author = newAuthor; }
void Book::setYear(int newYear) { year = newYear; }

void Book::display() const {
    std::cout << "ID: " << id << "\nTitle: " << title
              << "\nAuthor: " << author << "\nYear: " << year << std::endl;
}

std::string Book::toCSV() const {
    return std::to_string(id) + "," + title + "," + author + "," + std::to_string(year);
}
