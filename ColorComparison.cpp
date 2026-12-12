// Contains the functions for ColorComparison class

#include "ColorComparison.h"

using namespace std;

const int WARNING_THRESHOLD = 550;
const int COLOR_DOMINANCE = 100;

// Constructor stores the RGB values
ColorComparison::ColorComparison(
    int redOne,
    int greenOne,
    int blueOne,
    int redTwo,
    int greenTwo,
    int blueTwo
)
{
    colorOneRed = redOne;
    colorOneGreen = greenOne;
    colorOneBlue = blueOne;

    colorTwoRed = redTwo;
    colorTwoGreen = greenTwo;
    colorTwoBlue = blueTwo;
}

// Calculates the total difference between two colors
int ColorComparison::calculateDifference()
{
    int redDifference;
    int greenDifference;
    int blueDifference;

    redDifference = colorOneRed - colorTwoRed;

    if (redDifference < 0)
    {
        redDifference = redDifference * -1;
    }

    greenDifference = colorOneGreen - colorTwoGreen;

    if (greenDifference < 0)
    {
        greenDifference = greenDifference * -1;
    }

    blueDifference = colorOneBlue - colorTwoBlue;

    if (blueDifference < 0)
    {
        blueDifference = blueDifference * -1;
    }

    return redDifference +
           greenDifference +
           blueDifference;
}

// Checks for possible red-green color blindness issues
bool ColorComparison::checkRedGreen()
{
    int differenceScore = calculateDifference();

    if (
        (
            (colorOneRed > colorOneGreen &&
             colorTwoRed < colorTwoGreen)

            ||

            (colorOneRed < colorOneGreen &&
             colorTwoRed > colorTwoGreen)
        )

        &&

        differenceScore < WARNING_THRESHOLD
       )
    {
        return true;
    }

    return false;
}

// Checks for possible blue-yellow color blindness issues
bool ColorComparison::checkBlueYellow()
{
    int differenceScore = calculateDifference();

    
    bool colorOneIsBlue =
        colorOneBlue > colorOneRed + COLOR_DOMINANCE &&
        colorOneBlue > colorOneGreen + COLOR_DOMINANCE;

    
    bool colorTwoIsBlue =
        colorTwoBlue > colorTwoRed + COLOR_DOMINANCE &&
        colorTwoBlue > colorTwoGreen + COLOR_DOMINANCE;

    
    bool colorOneIsYellow =
        colorOneRed > COLOR_DOMINANCE &&
        colorOneGreen > COLOR_DOMINANCE &&
        colorOneBlue < COLOR_DOMINANCE;

    
    bool colorTwoIsYellow =
        colorTwoRed > COLOR_DOMINANCE &&
        colorTwoGreen > COLOR_DOMINANCE &&
        colorTwoBlue < COLOR_DOMINANCE;

    
    if (
        (
            (colorOneIsBlue && colorTwoIsYellow)

            ||

            (colorOneIsYellow && colorTwoIsBlue)
        )

        &&

        differenceScore < WARNING_THRESHOLD
       )
    {
        return true;
    }

    return false;
}
