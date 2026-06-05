//File Name: main.cpp
//Author: Kenneth Yeung
//E-Mail Address: kyeung7@go.pasadena.edu
//Assignment: Assignment 13 Chapter 7 Programming Project 3
//Description: Program takes an array from user and deletes the repeated elements
//Last Changed: April 13, 2023
#include <iostream>
using namespace std;

// Global constant
const int SIZE = 4;

void fillArray(char arr[], int& count);
// Function that creates array
// I: Characters
// O: None

void deleteElement(char arr[], int index, int& numbersUsed);
// Function that deletes elements in array
// I: None
// O: None

void deleteRepeats(char arr[], int& count);
// Function that deletes repeated characters in array
// I: None
// O: None


int main()
{
    char arr[SIZE];
    char ans;
    // Do-while to ask user if they want to repeat program
    do
    {
        int count = 0;
        // Function calls
        fillArray(arr, count);
        deleteRepeats(arr, count);

        cout << "Array after deletion of repeated characters: ";
        for (int i = 0; i < count; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl << "Size of array after deletion of repeated characters: " << count << endl;
        cout << "Would you like to repeat program? (y/n): " << endl;
        cin >> ans;
    } while (ans == 'y' || ans == 'Y');

    return 0;
}

// Function that creates array
void fillArray(char arr[], int& count)
{
    char next;
    cout << "Enter up to " << SIZE << " letters (use period to end): " << endl;
    cin >> next;

    while (next != '.' && count < SIZE)
    {
        arr[count] = next;
        count++;
        cin >> next;
    }
}

// Function that deletes elements in array
void deleteElement(char arr[], int index, int& numbersUsed)
{
    for (int i = index; i < numbersUsed - 1; i++)
    {
        arr[i] = arr[i +1];
    }
    numbersUsed--;
}

// Function that deletes repeated characters in array
void deleteRepeats(char arr[], int& count)
{
    for (int i = 0; i < count; i++)
    {
        for (int j = i + 1; j < count;)
        {
            if (arr[j] == arr[i]) // If character is repeated, call the deleteElement function
            {
                deleteElement(arr, j, count);
            }
            else
            {
                break;
            }
        }
    }
}

/* Sample Run
Enter up to 4 letters (use period to end):
aaaa.
Array after deletion of repeated characters: a
Size of array after deletion of repeated characters: 1
Would you like to repeat program? (y/n):
y
Enter up to 4 letters (use period to end):
cccd.
Array after deletion of repeated characters: c d
Size of array after deletion of repeated characters: 2
Would you like to repeat program? (y/n):
y
Enter up to 4 letters (use period to end):
abdd.
Array after deletion of repeated characters: a b d
Size of array after deletion of repeated characters: 3
Would you like to repeat program? (y/n):
y
Enter up to 4 letters (use period to end):
abcd.
Array after deletion of repeated characters: a b c d
Size of array after deletion of repeated characters: 4
Would you like to repeat program? (y/n):
n

Process finished with exit code 0

 */