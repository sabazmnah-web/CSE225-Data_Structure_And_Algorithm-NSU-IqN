#include <iostream>
#include "unsortedlinkedlist.h"
#include "unsortedlinkedlist.cpp"
#include "sortedlinkedlist.h"
#include "sortedlinkedlist.cpp"

// ResetList and GetNextItem are declared in both headers without definitions in the slides, 
// so main.cpp verifies state and operations using LengthIs(), IsFull(), RetrieveItem(), DeleteItem(), and MakeEmpty().
// DeleteItem in the slides assumes the list is non-empty and the target item is present.

using namespace std;

int main() {
    // --- Linked-List UnsortedType<char> Demo ---
    UnsortedType<char> unsortedList;
    cout << "Unsorted linked list initially full? " << (unsortedList.IsFull() ? "Yes" : "No") << endl;
    cout << "Initial length: " << unsortedList.LengthIs() << endl;

    unsortedList.InsertItem('X');
    unsortedList.InsertItem('C');
    unsortedList.InsertItem('L');
    unsortedList.InsertItem('A');
    unsortedList.InsertItem('T');
    unsortedList.InsertItem('E');
    cout << "Length after inserting 6 items (X, C, L, A, T, E): " << unsortedList.LengthIs() << endl;

    char item = 'C';
    bool found = false;
    unsortedList.RetrieveItem(item, found);
    cout << "Retrieve '" << item << "': " << (found ? "Found" : "Not Found") << endl;

    item = 'Z';
    found = false;
    unsortedList.RetrieveItem(item, found);
    cout << "Retrieve '" << item << "': " << (found ? "Found" : "Not Found") << endl;

    unsortedList.DeleteItem('L');
    cout << "Length after deleting 'L': " << unsortedList.LengthIs() << endl;

    unsortedList.DeleteItem('E');
    cout << "Length after deleting 'E': " << unsortedList.LengthIs() << endl;

    unsortedList.MakeEmpty();
    cout << "Length after MakeEmpty(): " << unsortedList.LengthIs() << endl;

    // --- Linked-List SortedType<char> Demo ---
    SortedType<char> sortedList;
    cout << "\nSorted linked list initially full? " << (sortedList.IsFull() ? "Yes" : "No") << endl;

    sortedList.InsertItem('L');
    sortedList.InsertItem('A');
    sortedList.InsertItem('S');
    sortedList.InsertItem('P');
    cout << "Length after inserting L, A, S, P: " << sortedList.LengthIs() << endl;

    char searchItem = 'S';
    found = false;
    sortedList.RetrieveItem(searchItem, found);
    cout << "Retrieve '" << searchItem << "': " << (found ? "Found" : "Not Found") << endl;

    char missingItem = 'Z';
    found = false;
    sortedList.RetrieveItem(missingItem, found);
    cout << "Retrieve '" << missingItem << "': " << (found ? "Found" : "Not Found") << endl;

    sortedList.DeleteItem('A');
    cout << "Length after deleting 'A': " << sortedList.LengthIs() << endl;

    sortedList.MakeEmpty();
    cout << "Length after MakeEmpty(): " << sortedList.LengthIs() << endl;

    return 0;
}
