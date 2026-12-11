
#include <iostream>
using namespace std;

/*
==================================================
                  ARRAYS IN C++
==================================================

1. What is an Array?
   An array is a collection of elements of the
   same data type stored in contiguous memory
   locations.

2. Why do we use Arrays?
   Arrays allow us to store multiple values
   under a single variable name instead of
   declaring separate variables.

3. Benefits of Arrays:
   - Store multiple values using one variable.
   - Access elements using their index.
   - Easy to traverse using loops.
   - Makes data management easier.
   - Provides efficient random access.

4. Array Indexing:
   - Array indexing starts from 0.
   - First element is at index 0.
   - Last element is at index n-1.

5. Array Declaration:
   data_type array_name[size];

6. Array Initialization:
   int numbers[5] = {10, 20, 30, 40, 50};

==================================================
*/

// Example 1: Separate Variables vs Array

int main() {

    // Without Array
    int mark1 = 80;
    int mark2 = 75;
    int mark3 = 90;
    int mark4 = 65;
    int mark5 = 85;

    // Using Array
    int marks[5] = {80, 75, 90, 65, 85};

    cout << "Accessing Array Elements:" << endl;

    // Accessing individual elements
    cout << "First mark: " << marks[0] << endl;
    cout << "Second mark: " << marks[1] << endl;

    // Traversing the complete array
    cout << "\nAll Marks:" << endl;

    for (int i = 0; i < 5; i++) {
        cout << marks[i] << " ";
    }

    cout << endl;

    return 0;
}
