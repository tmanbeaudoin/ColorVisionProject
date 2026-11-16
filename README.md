# Color Vision Project

## Description

This program helps users compare two colors using their RGB values. It calculates a difference score to estimate how easy the colors are to tell apart and gives an accessibility rating of Poor, Moderate, or Good. The program also checks for color combinations that may be difficult for people with red-green color blindness to distinguish and displays a warning when necessary. (STILL ONLY RED & GREEN COLOR BLINDNESS, OTHER TYPES COMING SOON)

### Version 2.0 Updates

Version 2.0 adds several new features to the project. Users can now compare multiple pairs of colors in a single run of the program. The program stores previous difference scores in a vector and displays them at the end so users can review their results.

Functions were added to make the code more organized and easier to read. The program now saves comparison results to a file called results.txt so users can view their results later. The red-green color blindness warning was also improved by considering both the color values and the overall difference score before showing a warning.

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
Enter RGB values for Color : 255 0 0
Enter RGB values for Color 2 : 0 255 0

Difference Score: 510
Accessibility Rating: Good

Warning These colors may be difficult for people with red-green color blindness to distinguish.

Compare another pair of colors? (y/n): y

Enter RGB values for Color 1: 255 255 255
Enter RGB values for Color 2: 240 240 240

Difference Score: 45
Accessibility Rating: Poor

Compare another pair of colors? (y/n): n
Comparison History
Comparison 1: 10
Comparison 2: 45

Results saved to results.txt
```
