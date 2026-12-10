#include <iostream>
#include "unsortedtype.h"
#include "unsortedtype.cpp"
#include "sortedtype.h"
#include "sortedtype.cpp"

// 1. MAX_ITEMS is set to 5 in both unsortedtype.h and sortedtype.h, so inserting 
// more than 5 items without checking IsFull() will exceed the fixed array bounds.
// 2. DeleteItem and RetrieveItem in the slides assume the item being deleted exists 
// in the list and that the list is not empty when deleting.

using namespace std;

template <class ListType>
void printList(ListType& list) {
    int item;
    list.ResetList();
    for (int i = 0; i < list.LengthIs(); i++) {
        list.GetNextItem(item);
        cout << item << " ";
    }
    cout << endl;
}

int main() {
    // --- UnsortedType Demo (MAX_ITEMS = 5) ---
    UnsortedType<int> unsortedList;
    cout << "Unsorted list initial length: " << unsortedList.LengthIs() << endl;

    unsortedList.InsertItem(6);
    unsortedList.InsertItem(3);
    unsortedList.InsertItem(4);
    unsortedList.InsertItem(1);
    unsortedList.InsertItem(2);

    cout << "Unsorted list after inserting 5 items: ";
    printList(unsortedList);
    cout << "Is unsorted list full? " << (unsortedList.IsFull() ? "Yes" : "No") << endl;

    int target = 4;
    bool found = false;
    unsortedList.RetrieveItem(target, found);
    cout << "Retrieve " << target << ": " << (found ? "Found" : "Not Found") << endl;

    unsortedList.DeleteItem(1);
    cout << "Unsorted list after deleting 1: ";
    printList(unsortedList);

    unsortedList.MakeEmpty();
    cout << "Unsorted list length after MakeEmpty(): " << unsortedList.LengthIs() << endl;

    // --- SortedType Demo (MAX_ITEMS = 5) ---
    SortedType<int> sortedList;
    sortedList.InsertItem(6);
    sortedList.InsertItem(2);
    sortedList.InsertItem(8);
    sortedList.InsertItem(1);
    sortedList.InsertItem(4);

    cout << "\nSorted list after inserting 5 items: ";
    printList(sortedList);
    cout << "Is sorted list full? " << (sortedList.IsFull() ? "Yes" : "No") << endl;

    int searchKey = 4;
    found = false;
    sortedList.RetrieveItem(searchKey, found);
    cout << "Binary search for " << searchKey << ": " << (found ? "Found" : "Not Found") << endl;

    int missingKey = 5;
    found = false;
    sortedList.RetrieveItem(missingKey, found);
    cout << "Binary search for " << missingKey << ": " << (found ? "Found" : "Not Found") << endl;

    sortedList.DeleteItem(4);
    cout << "Sorted list after deleting 4: ";
    printList(sortedList);

    sortedList.MakeEmpty();
    cout << "Sorted list length after MakeEmpty(): " << sortedList.LengthIs() << endl;

    return 0;
}
