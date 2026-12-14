
#include <iostream>
#include <climits>  // Provides INT_MIN and INT_MAX

using namespace std;

int main()
{
    // ==========================================
    // METHOD 1: FIND MINIMUM USING FIRST ELEMENT
    // ==========================================

    // Step 1: Declare an array with 5 elements
    int arr[5] = {10, 5, 25, 3, 15};

    // Step 2: Assume the first element is the minimum
    int minVal = arr[0];

    // Step 3: Start loop from index 1
    // Because index 0 is already stored in minVal
    for (int i = 1; i < 5; i++)
    {
        // Step 4: Compare current element with minVal
        if (arr[i] < minVal)
        {
            // Step 5: Update minVal if a smaller value is found
            minVal = arr[i];
        }
    }

    // Step 6: Display the smallest value
    cout << "Minimum using first element: " << minVal << endl;


    // ==========================================
    // METHOD 2: FIND MINIMUM USING INT_MAX
    // ==========================================

    // Step 1: Declare another array
    int array[5] = {12, 6, 29, 2, 75};

    // Step 2: Initialize minValue with INT_MAX
    // INT_MAX is the largest possible int value
    int minValue = INT_MAX;

    // Step 3: Check every element of the array
    for (int i = 0; i < 5; i++)
    {
        // Step 4: Compare current element with minValue
        if (array[i] < minValue)
        {
            // Step 5: Update minValue if a smaller value is found
            minValue = array[i];
        }
    }

    // Step 6: Display the smallest value
    cout << "Minimum using INT_MAX: " << minValue << endl;


    return 0;
}


// ==========================================
// INT_MIN AND INT_MAX CONCEPT
// ==========================================

// INT_MIN = Smallest possible value an int can store.
// INT_MAX = Largest possible value an int can store.
//
// For a typical 32-bit int:
// INT_MIN = -2147483648
// INT_MAX =  2147483647
//
// Finding Minimum:
// Initialize variable with INT_MAX.
// Compare every array element.
// If current element is smaller, update minValue.
//
// ==========================================
// TIME COMPLEXITY
// ==========================================
//
// O(n) = Linear Time Complexity
// We visit each array element once.
// If array size increases, the number of comparisons increases.
//
// ==========================================
// SPACE COMPLEXITY
// ==========================================
//
// O(1) = Constant Space Complexity
// We use only one extra variable (minVal/minValue).
// No additional array or extra data structure is created.
