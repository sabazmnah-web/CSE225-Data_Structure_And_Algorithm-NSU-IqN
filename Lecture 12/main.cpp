#include <iostream>
#include "binarysearchtree.h"

int main() {
  TreeType bst;

  std::cout << "Is tree empty? " << (bst.IsEmpty() ? "Yes" : "No") << "\n";
  std::cout << "Is tree full? " << (bst.IsFull() ? "Yes" : "No") << "\n";

  // Sample insertion order from the lecture slides
  const char values[] = {'5', '9', '7', '3', '8', '12', '6', '4', '2'};
  for (char ch : values) {
    bst.InsertItem(ch);
  }

  std::cout << "Inserted " << sizeof(values) / sizeof(values[0]) << " items.\n";
  std::cout << "Is tree empty after inserts? " << (bst.IsEmpty() ? "Yes" : "No") << "\n";

  return 0;
}
