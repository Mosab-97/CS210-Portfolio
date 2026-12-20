// main.cpp
// Name: Mosab Mohamed
// Course: CS 210 Programming Languages
// Project Three: Corner Grocer item tracking program

#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include "ItemTracker.h"

// file names used by the program
const std::string INPUT_FILE_NAME = "CS210_Project_Three_Input_File.txt";
const std::string BACKUP_FILE_NAME = "frequency.dat";

// menu choices
const int SEARCH_ITEM = 1;
const int PRINT_FREQUENCIES = 2;
const int PRINT_HISTOGRAM = 3;
const int EXIT_PROGRAM = 4;

// shows the menu on the screen
void displayMenu() {
    std::cout << std::endl;
    std::cout << "========== Corner Grocer ==========" << std::endl;
    std::cout << "1. Look up how many times an item was bought" << std::endl;
    std::cout << "2. Print the frequency of every item" << std::endl;
    std::cout << "3. Print a histogram of every item" << std::endl;
    std::cout << "4. Exit" << std::endl;
    std::cout << "Enter your choice: ";
}

// reads the menu choice as text first so letters or blank lines don't break the program
// returns 0 if what the user typed is not a number
int readMenuChoice() {
    std::string line;
    std::getline(std::cin, line);

    std::istringstream lineStream(line);
    int choice = 0;
    std::string leftover;

    // must be a number with nothing else after it
    if (!(lineStream >> choice) || (lineStream >> leftover)) {
        return 0;
    }
    return choice;
}

int main() {
    ItemTracker tracker(INPUT_FILE_NAME);

    // read the file, and stop with a message if it can't be found
    if (!tracker.loadItems()) {
        std::cout << "Could not open " << INPUT_FILE_NAME << "." << std::endl;
        std::cout << "Make sure it is in the same folder as the program." << std::endl;
        return 1;
    }

    // the backup file is made right away without asking the user
    if (!tracker.writeBackupFile(BACKUP_FILE_NAME)) {
        std::cout << "Warning: could not create " << BACKUP_FILE_NAME << "." << std::endl;
    }

    int choice = 0;
    while (choice != EXIT_PROGRAM) {
        displayMenu();
        choice = readMenuChoice();

        // if the input ended (like Ctrl+D) stop instead of looping forever
        if (!std::cin) {
            break;
        }

        if (choice == SEARCH_ITEM) {
            std::string itemName;
            std::cout << "Enter the item you want to look for: ";
            std::getline(std::cin, itemName);
            std::cout << itemName << " " << tracker.getFrequency(itemName) << std::endl;
        }
        else if (choice == PRINT_FREQUENCIES) {
            tracker.printFrequencies();
        }
        else if (choice == PRINT_HISTOGRAM) {
            tracker.printHistogram();
        }
        else if (choice == EXIT_PROGRAM) {
            std::cout << "Goodbye!" << std::endl;
        }
        else {
            // anything else is not a valid menu option
            std::cout << "Invalid choice. Please enter 1, 2, 3, or 4." << std::endl;
        }
    }
    return 0;
}
