#ifndef COLORCOMPARISON_H
#define COLORCOMPARISON_H

class ColorComparison
{
private:
    // RGB values for Color 1
    int colorOneRed;
    int colorOneGreen;
    int colorOneBlue;

    // RGB values for Color 2
    int colorTwoRed;
    int colorTwoGreen;
    int colorTwoBlue;

public:
    // Constructor
    ColorComparison(
        int redOne,
        int greenOne,
        int blueOne,
        int redTwo,
        int greenTwo,
        int blueTwo
    );

    // Calculates the difference between colors
    int calculateDifference();

    // Checks for red-green color blindness concerns
    bool checkRedGreen();

    // Checks for blue-yellow color blindness concerns
    bool checkBlueYellow();
};

#endif
