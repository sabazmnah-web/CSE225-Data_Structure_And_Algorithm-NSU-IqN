// Lecture 11/main.cpp
// CSE225: Data Structures and Algorithms
// Recursion Part 02 examples:
// 1. n choose r (Combinations)
// 2. Recursive Binary Search

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// n choose r (Combinations) - recursive implementation
// Base cases:
//   Combinations(n, 1) = n
//   Combinations(n, n) = 1
// General case:
//   Combinations(n, r) = Combinations(n-1, r-1) + Combinations(n-1, r)
// ------------------------------------------------------------
int Combinations(int n, int r)
{
    if (r == 1)          // base case 1
        return n;
    else if (n == r)     // base case 2
        return 1;
    else                 // general case
        return (Combinations(n - 1, r - 1) +
                Combinations(n - 1, r));
}

// ------------------------------------------------------------
// Recursive Binary Search
// Base cases:
//   1. Array is empty / invalid range: item not found
//   2. Item is the middle element: item found
// General case:
//   Search either the left half or the right half
// ------------------------------------------------------------
template<class ItemType>
bool BinarySearch(ItemType info[],
                  ItemType item,
                  int fromLocation,
                  int toLocation)
{
    if (fromLocation > toLocation)          // Base case 1
        return false;
    else
    {
        int midPoint;
        midPoint = (fromLocation + toLocation) / 2;

        if (item < info[midPoint])
        {
            return BinarySearch(info, item, fromLocation, midPoint - 1);
        }
        else if (item == info[midPoint])    // Base case 2
        {
            return true;
        }
        else
        {
            return BinarySearch(info, item, midPoint + 1, toLocation);
        }
    }
}

int main()
{
    // --------------------------------------------------------
    // Combinations demonstration: Combinations(4, 3) = 4
    // --------------------------------------------------------
    cout << "Combinations(4, 3) = "
         << Combinations(4, 3) << endl;

    // --------------------------------------------------------
    // Binary Search demonstration
    // Array from the lecture slides:
    // index: 0  1  2  3  4   5   6   7   8   9  10
    // value: 1  3  5  8  9  17  32  36  42  49  53
    // --------------------------------------------------------
    int A[] = {1, 3, 5, 8, 9, 17, 32, 36, 42, 49, 53};
    const int SIZE = sizeof(A) / sizeof(A[0]);
    const int LAST = SIZE - 1;

    cout << "BinarySearch(A, 9, 0, " << LAST << ") = "
         << (BinarySearch(A, 9, 0, LAST) ? "true" : "false")
         << endl;

    cout << "BinarySearch(A, 20, 0, " << LAST << ") = "
         << (BinarySearch(A, 20, 0, LAST) ? "true" : "false")
         << endl;

    return 0;
}
