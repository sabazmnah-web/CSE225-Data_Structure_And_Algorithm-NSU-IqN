#include "binarysearchtree.h"
#include <new>

TreeType::TreeType() {
  root = NULL;
}

bool TreeType::IsEmpty() {
  return root == NULL;
}

bool TreeType::IsFull() {
  TreeNode* location;
  try {
    location = new TreeNode;
    delete location;
    return false;
  } catch (std::bad_alloc exception) {
    return true;
  }
}

void Insert(TreeNode*& tree, ItemType item) {
  if (tree == NULL) {  // Base case: Insertion place found.
    tree = new TreeNode;
    tree->right = NULL;
    tree->left = NULL;   // Fixed from slide typo (`:`)
    tree->info = item;
  } else if (item < tree->info) {
    Insert(tree->left, item);  // General case 1: Insert in left subtree.
  } else {
    Insert(tree->right, item);  // General case 2: Insert in right subtree.
  }
}

void TreeType::InsertItem(ItemType item) {
  Insert(root, item);  // Fixed from slide typo (`:`)
}
