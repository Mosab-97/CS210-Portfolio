# CS 210 Portfolio: Programming Languages

**Name:** Mosab Mohamed
**Course:** CS 210 Programming Languages

## What is in this repository

- `Mosab_Mohamed_CS210_Project_One_VS.zip` is Project One, the Clocks program in C++ (Visual Studio solution).
- `Mosab_Mohamed_CS210_Project_Two.zip` is Project Two, Airgead Banking, a C++ investment calculator that shows yearly balances with and without monthly deposits.
- `Mosab_Mohamed_CS210_Project_Two_Pseudocode.docx` is the pseudocode for Project Two.
- `Mosab_Mohamed_CS210_Project_Three.zip` is Project Three, Corner Grocer, a C++ program that reads a list of items from a file, counts how often each one shows up, and prints the counts or a histogram.
- `Mosab_Mohamed_CS210_Project_Three_Documentation.docx` is the documentation with screenshots of the program running.
- `Mosab_Mohamed_CS210_Module_Five.cpp` is the file input and output work from Module Five.

## Reflection

Across these projects I moved from a small program in one file to programs split into classes with header and source files. In Airgead Banking I kept the interest math in an `Investment` class and the menu and input checking in a `UserInterface` class, so `main` stayed short. In Corner Grocer I used a `map` to keep a count for each item, which made counting and lookups much simpler than looping over a list each time.

The part that took the most practice was handling bad input. Users type letters where numbers should go, or leave things blank, so I added checks and error handling so the program asks again instead of crashing. I also learned to follow a standard for naming and layout, which made my code easier to read when I came back to it. If I kept working on these, I would add more tests and make the programs easier to change.
