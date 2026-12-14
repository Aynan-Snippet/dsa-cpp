
#include <iostream>
using namespace std;

int main()
{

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

            // Step 5: If current element is smaller,
            // update minVal with the current element
            minVal = arr[i];
        }
    }

    // Step 6: Display the smallest value
    cout << "Minimum value is: " << minVal << endl;

    // This program finds the minimum value in an array of integers. It initializes an array with 5 elements, assumes the first element is the minimum, and then iterates through the rest of the array to find and update the minimum value if a smaller element is found. Finally, it prints the minimum value to the console.

    // NOW , We will find the minimum value using a constant of C++ called INT_MAX, which represents the maximum value for an integer. By initializing minVal to INT_MAX, we ensure that any element in the array will be smaller than this initial value, allowing us to find the minimum correctly even if all elements are larger than the first element.

        int array[5] = {12, 6, 29, 2, 75};

    // Initialize minValue with the smallest possible int value
    int minValue = INT_MAX;

    // Check every element of the array
    for (int i = 0; i < 5; i++) {

        if (array[i] < minValue) {
            minValue = array[i];
        }
    }

    cout << "Minimum value is: " << minValue << endl;

    return 0;
}

