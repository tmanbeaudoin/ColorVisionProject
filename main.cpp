#include <iostream>
using namespace std;

int main()
{
    int r1, g1, b1;
    int r2, g2, b2;

    int redDiff;
    int greenDiff;
    int blueDiff;
    int difference;

    cout << "Enter RGB values for Color 1: ";
    cin >> r1 >> g1 >> b1;

    cout << "Enter RGB values for Color 2: ";
    cin >> r2 >> g2 >> b2;

    // Red difference
    redDiff = r1 - r2;
    if (redDiff < 0)
    {
        redDiff = redDiff * -1;
    }

    // Green difference
    greenDiff = g1 - g2;
    if (greenDiff < 0)
    {
        greenDiff = greenDiff * -1;
    }

    // Blue difference
    blueDiff = b1 - b2;
    if (blueDiff < 0)
    {
        blueDiff = blueDiff * -1;
    }

    // Total difference
    difference = redDiff + greenDiff + blueDiff;
    // The smaller means that they look similar, larger number means they are very different
    cout << "\nDifference Score: " << difference << endl;

    // Accessibility Rating
    if (difference > 500) //500 -> 765
    {
        cout << "Accessibility Rating: Good" << endl;
    }
    else if (difference > 250) //250 -> 499
    {
        cout << "Accessibility Rating: Moderate" << endl;
    }
    else
    {
        cout << "Accessibility Rating: Poor" << endl; //0 - 249
    }

    // Red-Green Color Blindness Check
    if ((r1 > g1 && r2 < g2) || //color 1 has more red than green and color 2 has more green than red
        (r1 < g1 && r2 > g2))   //color 1 has more green than red and color 2 has more red than green
    {
        cout << "\nWarning!" << endl;
        cout << "This appears to be a red-green color combination." << endl;
        cout << "People with red-green color blindness may have difficulty distinguishing these colors." << endl;
    }

    return 0;
}