
#include <iostream>
#include <climits>  // Provides INT_MIN and INT_MAX

using namespace std;

int main()
{
    // ==========================================
    // METHOD 1: FIND MAXIMUM USING FIRST ELEMENT
    // ==========================================

    // Step 1: Declare an array with 5 elements
    int arr[5] = {10, 5, 25, 3, 15};

    // Step 2: Assume the first element is the maximum
    int maxVal = arr[0];

    // Step 3: Start loop from index 1
    for (int i = 1; i < 5; i++)
    {
        // Step 4: Compare current element with maxVal
        if (arr[i] > maxVal)
        {
            // Step 5: Update maxVal if a larger value is found
            maxVal = arr[i];
        }
    }

    // Step 6: Display the largest value
    cout << "Maximum using first element: " << maxVal << endl;


    // ==========================================
    // METHOD 2: FIND MAXIMUM USING INT_MIN
    // ==========================================

    // Step 1: Declare another array
    int array[5] = {12, 6, 29, 2, 75};

    // Step 2: Initialize maxValue with INT_MIN
    // INT_MIN is the smallest possible int value
    int maxValue = INT_MIN;

    // Step 3: Check every element of the array
    for (int i = 0; i < 5; i++)
    {
        // Step 4: Compare current element with maxValue
        if (array[i] > maxValue)
        {
            // Step 5: Update maxValue if a larger value is found
            maxValue = array[i];
        }
    }

    // Step 6: Display the largest value
    cout << "Maximum using INT_MIN: " << maxValue << endl;

    return 0;
}


// ==========================================
// INT_MIN AND INT_MAX CONCEPT
// ==========================================

// INT_MIN = Smallest possible value an int can store.
// INT_MAX = Largest possible value an int can store.

// For a typical 32-bit int:
// INT_MIN = -2147483648
// INT_MAX =  2147483647

// Finding Maximum:
// Initialize variable with INT_MIN.
// Compare every array element.
// If current element is greater, update maxValue.


// ==========================================
// TIME COMPLEXITY
// ==========================================

// O(n) = Linear Time Complexity
// We visit each array element once.


// ==========================================
// SPACE COMPLEXITY
// ==========================================

// O(1) = Constant Space Complexity
// We use only one extra variable (maxVal/maxValue).
