#include "RecordManager.h"
#include <iostream>

int main() {
    RecordManager manager;
    int choice;

    do {
        std::cout << "\n--- Record Management System ---\n";
        std::cout << "1. Add Record\n";
        std::cout << "2. Display All Records\n";
        std::cout << "3. Search Record by ID\n";
        std::cout << "4. Update Record\n";
        std::cout << "5. Delete Record\n";
        std::cout << "6. Export to CSV\n";
        std::cout << "0. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: manager.addRecord(); break;
            case 2: manager.displayAllRecords(); break;
            case 3: manager.searchRecordByID(); break;
            case 4: manager.updateRecord(); break;
            case 5: manager.deleteRecord(); break;
            case 6: manager.exportToCSV(); break;
            case 0: std::cout << "Goodbye!\n"; break;
            default: std::cout << "Invalid choice.\n"; break;
        }
    } while (choice != 0);

    return 0;
}
