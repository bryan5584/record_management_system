#ifndef RECORDMANAGER_H
#define RECORDMANAGER_H

#include "Book.h"
#include <vector>

class RecordManager {
private:
    std::vector<Book> records;
    void loadFromFile();
    void saveToFile();

public:
    RecordManager();

    void addRecord();
    void displayAllRecords();
    void searchRecordByID();
    void updateRecord();
    void deleteRecord();
    void exportToCSV();
};

#endif
