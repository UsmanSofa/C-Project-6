# Project 6 - C String Programs

This project contains two C programs based on string manipulation. The programs demonstrate palindrome checking and finding the frequency of characters in a string.

---

## Program 1 - Check Whether a String Is a Palindrome

### Program Explanation

This program checks whether the entered string is a palindrome.

A palindrome is a word that reads the same from left to right and right to left. For example, `madam` is a palindrome.

### How It Works

- The user enters a string.
- The program finds the length of the string by checking characters until the null character `\0` is found.
- A loop compares characters from the beginning and end of the string.
- If any pair of characters is different, the string is not a palindrome.
- If all required characters match, the string is a palindrome.

### Concepts Used

- Strings
- Character arrays
- Null character
- Loops
- Conditional statements
- String indexing

### Screenshot

![Program 1 Screenshot](screenshot/1.png)

---

## Program 2 - Find the Frequency of Each Character

### Program Explanation

This program counts how many times each character appears in the entered string.

For example, if the input contains repeated letters, the program displays each character along with the number of times it occurs.

### How It Works

- The user enters a string.
- An integer array of size `256` is used to store the frequency of characters.
- Each character is converted to its corresponding ASCII value and used as an index in the frequency array.
- Every occurrence increases that character's count.
- The program prints each character and its frequency.
- After printing a character, its count is set to `0` to avoid printing the same character again.

### Concepts Used

- Strings
- Character arrays
- ASCII values
- Frequency counting
- Arrays
- Loops

### Screenshot

![Program 2 Screenshot](screenshot/2.png)

---

## Concepts Covered

- String handling
- Character arrays
- Palindrome checking
- Character comparison
- Frequency counting
- ASCII values
- Loops and conditional statements
