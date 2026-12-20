// ItemTracker.h
// Name: Mosab Mohamed
// Course: CS 210 Programming Languages
// Project Three: Corner Grocer item tracking program
// This class reads the grocery file and keeps track of how many times each item was bought.

#ifndef CORNER_GROCER_ITEM_TRACKER_H_
#define CORNER_GROCER_ITEM_TRACKER_H_

#include <map>
#include <string>

class ItemTracker {
public:
    // sets the name of the file that will be read
    explicit ItemTracker(const std::string& t_inputFileName);

    // reads the input file and counts every item, returns false if the file can't be opened
    bool loadItems();

    // writes every item and its count to frequency.dat as a backup, returns false if it fails
    bool writeBackupFile(const std::string& t_backupFileName) const;

    // returns how many times one item was bought (0 if it was never bought)
    int getFrequency(const std::string& t_itemName) const;

    // menu option two: prints each item with its number
    void printFrequencies() const;

    // menu option three: prints each item with a * for every time it was bought
    void printHistogram() const;

private:
    std::string m_inputFileName;                // name of the file we read from
    std::map<std::string, int> m_itemCounts;    // item name and how many times it showed up

    // makes a copy of the text in lowercase so searches don't care about capital letters
    static std::string toLowerCase(const std::string& t_text);
};

#endif // CORNER_GROCER_ITEM_TRACKER_H_
