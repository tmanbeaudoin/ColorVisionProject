#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

const int POOR_THRESHOLD = 150;
const int MODERATE_THRESHOLD = 350;

// Function Prototypes
int calculateColorDifference(
    int colorOneRed,
    int colorOneGreen,
    int colorOneBlue,
    int colorTwoRed,
    int colorTwoGreen,
    int colorTwoBlue
);

void checkRedGreenColorBlindness(
    int colorOneRed,
    int colorOneGreen,
    int colorTwoRed,
    int colorTwoGreen,
    int differenceScore,
    bool &warningFound
);

int main()
{
    //stores every difference score
    vector<int> differenceScores;

    //stores rating names
    string accessibilityRatings[3] =
    {
        "Poor",
        "Moderate",
        "Good"
    };

    ofstream resultsFile("results.txt");    //saves results to a text file

    char userChoice = 'y';

    while(userChoice == 'y' || userChoice == 'Y')   //allows user to compare multiple color pairs
    {
        int colorOneRed;
        int colorOneGreen;
        int colorOneBlue;

        int colorTwoRed;
        int colorTwoGreen;
        int colorTwoBlue;

        int differenceScore;
        bool warningFound = false;

        cout << "\nEnter RGB values for Color 1: ";
        cin >>
            colorOneRed >>
            colorOneGreen >>
            colorOneBlue;

        cout << "Enter RGB values for Color 2: ";
        cin >>
            colorTwoRed >>
            colorTwoGreen >>
            colorTwoBlue;

        differenceScore =
            calculateColorDifference(
                colorOneRed,
                colorOneGreen,
                colorOneBlue,
                colorTwoRed,
                colorTwoGreen,
                colorTwoBlue
            );

        differenceScores.push_back(differenceScore);

        cout << "\nDifference Score: "
             << differenceScore
             << endl;

        resultsFile
            << "Difference Score: "
            << differenceScore
            << endl;

        if(differenceScore < POOR_THRESHOLD)
        {
            cout << "Accessibility Rating: "
                 << accessibilityRatings[0]
                 << endl;

            resultsFile
                << "Accessibility Rating: "
                << accessibilityRatings[0]
                << endl;
        }
        else if(differenceScore < MODERATE_THRESHOLD)
        {
            cout << "Accessibility Rating: "
                 << accessibilityRatings[1]
                 << endl;

            resultsFile
                << "Accessibility Rating: "
                << accessibilityRatings[1]
                << endl;
        }
        else
        {
            cout << "Accessibility Rating: "
                 << accessibilityRatings[2]
                 << endl;

            resultsFile
                << "Accessibility Rating: "
                << accessibilityRatings[2]
                << endl;
        }

        checkRedGreenColorBlindness(
            colorOneRed,
            colorOneGreen,
            colorTwoRed,
            colorTwoGreen,
            differenceScore,
            warningFound
        );

        if(warningFound)
        {
            cout
                << "Warning: These colors may be difficult "
                << "for people with red-green color blindness "
                << "to distinguish."
                << endl;

            resultsFile
                << "Warning: Possible red-green color blindness issue."
                << endl;
        }

        resultsFile << endl;

        cout << "\nCompare another pair of colors? (y/n): ";
        cin >> userChoice;
    }

    cout << "\nComparison History" << endl;

    for(int index = 0;
        index < differenceScores.size();
        index++)
    {
        cout
            << "Comparison "
            << index + 1
            << ": "
            << differenceScores[index]
            << endl;
    }

    resultsFile.close();

    cout << "\nResults saved to results.txt"
         << endl;

    return 0;
}

int calculateColorDifference(
    int colorOneRed,
    int colorOneGreen,
    int colorOneBlue,
    int colorTwoRed,
    int colorTwoGreen,
    int colorTwoBlue
)
{
    int redDifference;
    int greenDifference;
    int blueDifference;

    redDifference =
        colorOneRed - colorTwoRed;

    if(redDifference < 0)
    {
        redDifference =
            redDifference * -1;
    }

    greenDifference =
        colorOneGreen - colorTwoGreen;

    if(greenDifference < 0)
    {
        greenDifference =
            greenDifference * -1;
    }

    blueDifference =
        colorOneBlue - colorTwoBlue;

    if(blueDifference < 0)
    {
        blueDifference =
            blueDifference * -1;
    }

    return
        redDifference +
        greenDifference +
        blueDifference;
}

void checkRedGreenColorBlindness(
    int colorOneRed,
    int colorOneGreen,
    int colorTwoRed,
    int colorTwoGreen,
    int differenceScore,
    bool &warningFound
){
    if(
        (
            (colorOneRed > colorOneGreen && colorTwoRed < colorTwoGreen)

            ||

            (colorOneRed < colorOneGreen && colorTwoRed > colorTwoGreen)
        )

        &&

        differenceScore < 550
      )
    {
        warningFound = true;
    }
}
