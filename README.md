# Color Vision Project

## Description

This program helps users compare two colors using their RGB values. It calculates a difference score to estimate how different the colors are and gives an accessibility rating of Poor, Moderate, or Good. The program also checks for possible red-green and blue-yellow color blindness issues and displays warnings when certain color combinations are detected.

### Version 2.0 Updates

Version 2.0 adds several new features to the project. Users can now compare multiple pairs of colors in a single run of the program. The program stores previous difference scores in a vector and displays them at the end so users can review their results.

Functions were added to make the code more organized and easier to read. The program now saves comparison results to a file called results.txt so users can view their results later. The red-green color blindness warning was also improved by considering both the color values and the overall difference score before showing a warning.

### Version 3.0 Updates

Version 3.0 adds a blue-yellow color blindness check along with the red-green check from the previous version. This allows the program to look for more color combinations that could be difficult for people with color blindness to distinguish.

I also added a ColorComparison class to make the code more organized. The class stores the RGB values and contains functions that calculate the difference score and check for possible color blindness issues. The class is separated into ColorComparison.h and ColorComparison.cpp to make the main file easier to read.

Another improvement is input validation. The program now checks that users enter whole numbers between 0 and 255 for each RGB value. If someone enters an invalid value, the program asks them to try again instead of using that value.

The program still allows multiple comparisons, displays previous scores, and saves results to results.txt.

## Developer

Truman Beaudoin

## Example

To run the program, give the following commands:

```
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```
Color 1
Enter Red value: 255
Enter Green value: 0
Enter Blue value: 0

Color 2
Enter Red value: 0
Enter Green value:
255 Enter Blue value: 0

Difference Score: 510
Accessibility Rating: Good

Compare another pair of colors? (y/n): y

Color 1
Enter Red value: 255
Enter Green value: 255
Enter Blue value: 255

Color 2
Enter Red value: 240
Enter Green value: 240
Enter Blue value: 240

Difference Score: 45
Accessibility Rating: Poor

Compare another pair of colors? (y/n): n

Comparisn History
Comparison 1: 510
Comparson 2: 45

Results saved to result*.txt
```
