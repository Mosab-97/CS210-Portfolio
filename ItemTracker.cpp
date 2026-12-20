// ItemTracker.cpp
// Name: Mosab Mohamed
// Course: CS 210 Programming Languages
// Project Three: Corner Grocer item tracking program

#include "ItemTracker.h"
#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>

ItemTracker::ItemTracker(const std::string& t_inputFileName)
    : m_inputFileName(t_inputFileName) {
}

bool ItemTracker::loadItems() {
    std::ifstream inputFile(m_inputFileName);

    // if the file did not open, tell the caller so it can show an error
    if (!inputFile.is_open()) {
        return false;
    }

    m_itemCounts.clear();   // start fresh in case this is called twice

    std::string itemName;
    // each item is one word, so >> reads them one at a time until the file ends
    while (inputFile >> itemName) {
        m_itemCounts[itemName]++;   // the map starts a new item at 0, then adds 1
    }

    inputFile.close();
    return true;
}

bool ItemTracker::writeBackupFile(const std::string& t_backupFileName) const {
    std::ofstream backupFile(t_backupFileName);

    if (!backupFile.is_open()) {
        return false;
    }

    // one line per item: the name, a space, then the count
    for (const auto& item : m_itemCounts) {
        backupFile << item.first << " " << item.second << std::endl;
    }

    backupFile.close();
    return true;
}

int ItemTracker::getFrequency(const std::string& t_itemName) const {
    std::string searchName = toLowerCase(t_itemName);

    // look through every item and compare in lowercase so "corn" matches "Corn"
    for (const auto& item : m_itemCounts) {
        if (toLowerCase(item.first) == searchName) {
            return item.second;
        }
    }
    return 0;   // item was not in the file
}

void ItemTracker::printFrequencies() const {
    for (const auto& item : m_itemCounts) {
        std::cout << item.first << " " << item.second << std::endl;
    }
}

void ItemTracker::printHistogram() const {
    for (const auto& item : m_itemCounts) {
        // std::string(count, '*') builds a string with that many stars
        std::cout << item.first << " " << std::string(item.second, '*') << std::endl;
    }
}

std::string ItemTracker::toLowerCase(const std::string& t_text) {
    std::string result = t_text;
    std::transform(result.begin(), result.end(), result.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return result;
}
