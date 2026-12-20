// Name: Mosab Mohamed
// Course: CS 210 Programming Languages
// Module Five Assignment: Reading and Writing Files
// Date: November 29, 2026
// This program reads six cities and their average yearly temperature in Fahrenheit
// from FahrenheitTemperature.txt, converts each one to Celsius, and writes the city
// and the Celsius temperature to a new file called CelsiusTemperature.txt.

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

// converts a Fahrenheit temperature to Celsius with the formula (F - 32) * 5 / 9
double convertToCelsius(int fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;   // 5.0 so it doesn't do integer division
}

int main() {
    string cityName;        // holds the city name from the file
    int fahrenheitTemp;     // holds the temperature in Fahrenheit

    // open the input file for reading (ifstream is for reading)
    ifstream inputFile("FahrenheitTemperature.txt");

    // open the output file for writing (ofstream is for writing), different name so the input isn't erased
    ofstream outputFile("CelsiusTemperature.txt");

    // make sure both files opened before doing anything else
    if (!inputFile.is_open()) {
        cout << "Could not open FahrenheitTemperature.txt" << endl;
        return 1;
    }
    if (!outputFile.is_open()) {
        cout << "Could not create CelsiusTemperature.txt" << endl;
        return 1;
    }

    // show one decimal place for the Celsius temperatures
    outputFile << fixed << setprecision(1);

    // read the city first and then its temperature, one pair at a time until the file ends
    while (inputFile >> cityName >> fahrenheitTemp) {
        double celsiusTemp = convertToCelsius(fahrenheitTemp);

        // write the city, a space, and the Celsius temperature, with each city on its own line
        outputFile << cityName << " " << celsiusTemp << endl;
    }

    // close both files when finished so the output file is saved
    inputFile.close();
    outputFile.close();

    return 0;
}
