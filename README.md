# CS 210 Portfolio: Corner Grocer (Project Three)

**Name:** Mosab Mohamed
**Course:** CS 210 Programming Languages

## What is in this repository

- `main.cpp` has the menu and the main loop.
- `ItemTracker.h` and `ItemTracker.cpp` hold the `ItemTracker` class that reads the file and does the counting.
- `CS210_Project_Three_Input_File.txt` is the list of items the grocer sold (104 lines, 20 different items).
- `frequency.dat` is the backup file the program writes when it starts.
- `Mosab_Mohamed_CS210_Project_Three_Documentation.docx` is the documentation with screenshots of the program running.

To run it, put all the files in one folder and build with `g++ -std=c++14 main.cpp ItemTracker.cpp -o grocer`, or add the three code files to a Visual Studio C++ project.

## Reflection

**Summarize the project and what problem it was solving.**
Corner Grocer wanted to know how often each item sold so they could organize the produce section. The program reads the day's list of items from a file, counts how many times each item shows up, and gives the user a menu. The user can look up one item, print every item with its count, or print a histogram where each purchase is a star. The program also writes the counts to `frequency.dat` as a backup as soon as it starts.

**What did you do particularly well?**
I think the input handling went well. The menu choice is read as a whole line and checked, so typing letters, leaving it blank, or typing something like `2abc` just shows an invalid choice message and does not crash the program. I also made the item lookup ignore capital letters, so searching for `corn` finds `Corn`. I tested these cases by running the program with bad input and checking that the counts add up to the 104 lines in the file.

**Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?**
The lookup in `getFrequency` goes through every item and lowercases each name every time. With 20 items that is fine, but with thousands it would be slow. A better way would be to store the names in lowercase when the file is loaded, so a lookup is one search in the map. The program also reads one word per item, so an item with a space in its name would be counted as two items. I would fix that by reading whole lines. For security, the file names are fixed in the code, which keeps users from choosing their own paths, but I would add a check that the input file is not empty. I would also add automated tests so I could change the code without worrying that I broke something.

**Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?**
The hardest part was the menu loop. At first the program kept printing "Invalid choice" at the end of the input instead of stopping, because the input stream had ended and the loop kept going. I fixed it by checking the stream right after reading the choice and breaking out of the loop if it ended. Getting the input check to reject numbers followed by letters also took a few tries. For help I used the course materials, the C++ reference site cppreference.com, and my compiler error messages. I am adding the debugger in Visual Studio to my toolkit, because stepping through the loop showed me what was wrong much faster than guessing.

**What skills from this project will be particularly transferable to other projects or course work?**
Reading and writing files, splitting a program into a class and a main file, and using a `map` to count things are skills I can use in later courses, like data structures. Checking user input before using it will matter in almost every program I write. I also work in software testing, and thinking about bad input while writing the code helped me see how testers find problems.

**How did you make this program maintainable, readable, and adaptable?**
The counting and file work are in the `ItemTracker` class, and `main.cpp` only handles the menu, so each part can be changed without touching the other. I used the same naming style everywhere: `m_` for private members, `t_` for parameters, and ALL_CAPS for constants like the menu choices and file names, so there are no unexplained numbers in the code. Each function has a short comment that says what it does. If the grocer wanted a new menu option, I would add a constant, a new function in the class, and one more branch in the menu loop.
