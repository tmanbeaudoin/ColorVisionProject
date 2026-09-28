# Color Vision Project

## Description

**version 1.0**

This program compares two colors using their RGB values and determines how different they are. It provides an accessibility rating and warns users when a color combination may be difficult for people with different types of blindness to distinguish. (ONLY RED AND GREEN FOR NOW, WILL WORK ON MORE LATER)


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
Enter RGB values for Color 1: 255 0 0
Enter RGB values for Color 2: 0 255 0
 
Difference Score: 510
Accessibility Rating: Good
 
Warning!
This appears to be a red-green color combination.
People with red-green color blindness may have difficulty distinguishing these colors.
```