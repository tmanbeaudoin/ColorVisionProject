#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <sstream>
#include "ColorComparison.h"

using namespace std;

const int POOR_THRESHOLD = 150;
const int MODERATE_THRESHOLD = 350;

// Function prototype
int getRGBValue();

int main()
{
    vector<int> differenceScores;

    // Stores the accessibility rating names
    string accessibilityRatings[3] =
    {
        "Poor",
        "Moderate",
        "Good"
    };

    // Opens the file to save results
    ofstream resultsFile("results.txt");

    if (!resultsFile)
    {
        cout << "Error opening results.txt" << endl;
        return 1;
    }

    char userChoice = 'y';

    // Allows the user to compare multiple color pairs
    while (userChoice == 'y' || userChoice == 'Y')
    {
        int colorOneRed;
        int colorOneGreen;
        int colorOneBlue;

        int colorTwoRed;
        int colorTwoGreen;
        int colorTwoBlue;

        // Gets valid RGB values for Color 1
        cout << "\nColor 1" << endl;

        cout << "Enter Red value: ";
        colorOneRed = getRGBValue();

        cout << "Enter Green value: ";
        colorOneGreen = getRGBValue();

        cout << "Enter Blue value: ";
        colorOneBlue = getRGBValue();

        // Gets valid RGB values for Color 2
        cout << "\nColor 2" << endl;

        cout << "Enter Red value: ";
        colorTwoRed = getRGBValue();

        cout << "Enter Green value: ";
        colorTwoGreen = getRGBValue();

        cout << "Enter Blue value: ";
        colorTwoBlue = getRGBValue();

        // Creates ColorComparison object
        ColorComparison comparison(
            colorOneRed,
            colorOneGreen,
            colorOneBlue,
            colorTwoRed,
            colorTwoGreen,
            colorTwoBlue
        );

        // Calculates the difference score
        int differenceScore = comparison.calculateDifference();

        // Saves the score in the vector
        differenceScores.push_back(differenceScore);

        cout << "\nDifference Score: "
             << differenceScore << endl;

        resultsFile << "Difference Score: "
                    << differenceScore << endl;

        // Determines the accessibility rating
        if (differenceScore < POOR_THRESHOLD)
        {
            cout << "Accessibility Rating: "
                 << accessibilityRatings[0] << endl;

            resultsFile << "Accessibility Rating: "
                        << accessibilityRatings[0] << endl;
        }
        else if (differenceScore < MODERATE_THRESHOLD)
        {
            cout << "Accessibility Rating: "
                 << accessibilityRatings[1] << endl;

            resultsFile << "Accessibility Rating: "
                        << accessibilityRatings[1] << endl;
        }
        else
        {
            cout << "Accessibility Rating: "
                 << accessibilityRatings[2] << endl;

            resultsFile << "Accessibility Rating: "
                        << accessibilityRatings[2] << endl;
        }

        // Checks for red-green color blindness concerns
        if (comparison.checkRedGreen())
        {
            cout << "Warning: Possible red-green color blindness issue."
                 << endl;

            resultsFile << "Warning: Possible red-green issue."
                        << endl;
        }

        // Checks for blue-yellow color blindness concerns
        if (comparison.checkBlueYellow())
        {
            cout << "Warning: Possible blue-yellow color blindness issue."
                 << endl;

            resultsFile << "Warning: Possible blue-yellow issue."
                        << endl;
        }

        resultsFile << endl;

        cout << "\nCompare another pair of colors? (y/n): ";
        cin >> userChoice;
    }

    // Displays all previous comparison scores
    cout << "\nComparison History" << endl;

    for (int index = 0;
         index < static_cast<int>(differenceScores.size());
         index++)
    {
        cout << "Comparison "
             << index + 1
             << ": "
             << differenceScores[index]
             << endl;
    }

    resultsFile.close();

    cout << "\nResults saved to results.txt" << endl;

    return 0;
}

// Makes sure the user enters a whole number between 0 and 255
int getRGBValue()
{
    string input;
    int value;
    char extra;

    while (true)
    {
        cin >> input;

        // Try converting the input into a number
        stringstream inputStream(input);

        if (inputStream >> value)
        {
            // Reject decimals and other extra characters
            if (!(inputStream >> extra) &&
                value >= 0 && value <= 255)
            {
                return value;
            }
        }

        cout << "Invalid input. Enter a whole number from 0 to 255: ";
    }
}
