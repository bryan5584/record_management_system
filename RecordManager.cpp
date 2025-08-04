#include "RecordManager.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <limits>
#include <algorithm>


RecordManager::RecordManager() {
    loadFromFile();
}

void RecordManager::loadFromFile() {
    std::ifstream infile("records.txt");
    std::string line;
    while (getline(infile, line)) {
        std::stringstream ss(line);
        std::string idStr, title, author, yearStr;

        getline(ss, idStr, ',');
        getline(ss, title, ',');
        getline(ss, author, ',');
        getline(ss, yearStr, ',');

        Book b(std::stoi(idStr), title, author, std::stoi(yearStr));
        records.push_back(b);
    }
    infile.close();
}

void RecordManager::saveToFile() {
    std::ofstream outfile("records.txt");
    for (const auto& b : records) {
        outfile << b.toCSV() << std::endl;
    }
    outfile.close();
}

void RecordManager::addRecord() {
    int id, year;
    std::string title, author;

    std::cout << "Enter ID: ";
    std::cin >> id;
    std::cin.ignore();
    std::cout << "Enter title: ";
    getline(std::cin, title);
    std::cout << "Enter author: ";
    getline(std::cin, author);
    std::cout << "Enter year: ";
    std::cin >> year;

    Book b(id, title, author, year);
    records.push_back(b);
    saveToFile();

    std::cout << "Book added successfully.\n";
}

void RecordManager::displayAllRecords() {
    if (records.empty()) {
        std::cout << "No records found.\n";
        return;
    }
    for (const auto& b : records) {
        b.display();
        std::cout << "-------------------\n";
    }
}

void RecordManager::searchRecordByID() {
    int id;
    std::cout << "Enter ID to search: ";
    std::cin >> id;

    for (const auto& b : records) {
        if (b.getId() == id) {
            b.display();
            return;
        }
    }
    std::cout << "Record not found.\n";
}

void RecordManager::updateRecord() {
    int id;
    std::cout << "Enter ID to update: ";
    std::cin >> id;
    std::cin.ignore();

    for (auto& b : records) {
        if (b.getId() == id) {
            std::string newTitle, newAuthor;
            int newYear;

            std::cout << "Enter new title: ";
            getline(std::cin, newTitle);
            std::cout << "Enter new author: ";
            getline(std::cin, newAuthor);
            std::cout << "Enter new year: ";
            std::cin >> newYear;

            b.setTitle(newTitle);
            b.setAuthor(newAuthor);
            b.setYear(newYear);
            saveToFile();

            std::cout << "Record updated successfully.\n";
            return;
        }
    }
    std::cout << "Record not found.\n";
}

void RecordManager::deleteRecord() {
    int id;
    std::cout << "Enter ID to delete: ";
    std::cin >> id;

    auto it = std::remove_if(records.begin(), records.end(),
        [id](const Book& b) { return b.getId() == id; });

    if (it != records.end()) {
        records.erase(it, records.end());
        saveToFile();
        std::cout << "Record deleted successfully.\n";
    } else {
        std::cout << "Record not found.\n";
    }
}

void RecordManager::exportToCSV() {
    std::ofstream outfile("export.csv");
    outfile << "ID,Title,Author,Year\n";
    for (const auto& b : records) {
        outfile << b.toCSV() << "\n";
    }
    outfile.close();
    std::cout << "Records exported to export.csv\n";
}
