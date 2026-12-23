#include <iostream>
#include "binarysearchtree.h"

int CountNodes(TreeNode* tree) {
  if (tree == NULL) {
    return 0;
  } else {
    return CountNodes(tree->left) + CountNodes(tree->right) + 1;
  }
}

int TreeType::LengthIs() {
  return CountNodes(root);
}

void Retrieve(TreeNode* tree, ItemType& item, bool& found) {
  if (tree == NULL) {
    found = false;
  } else if (item < tree->info) {
    Retrieve(tree->left, item, found);
  } else if (item > tree->info) {
    Retrieve(tree->right, item, found);
  } else {
    item = tree->info;
    found = true;
  }
}

void TreeType::RetrieveItem(ItemType& item, bool& found) {
  Retrieve(root, item, found);
}

void PrintTree(TreeNode* tree) {
  if (tree != NULL) {
    PrintTree(tree->left);
    std::cout << tree->info << std::endl;
    PrintTree(tree->right);
  }
}

void TreeType::Print() {
  PrintTree(root);
}

// Forward declarations shown on the slides (note: slides call Delete(root, item)
// in DeleteItem, though the slide prototype list names subDelete).
void DeleteNode(TreeNode*& tree);
void subDelete(TreeNode*& tree, ItemType item);
void GetPredecessor(TreeNode* tree, ItemType& data);
void Delete(TreeNode*& tree, ItemType item);

void GetPredecessor(TreeNode* tree, ItemType& data) {
  while (tree->right != NULL) {
    tree = tree->right;
  }
  data = tree->info;
}

void DeleteNode(TreeNode*& tree) {
  ItemType data;
  TreeNode* tempPtr;
  tempPtr = tree;
  if (tree->left == NULL && tree->right == NULL) {
    tree = NULL;
    delete tempPtr;
  } else if (tree->left == NULL) {
    tree = tree->right;
    delete tempPtr;
  } else if (tree->right == NULL) {
    tree = tree->left;
    delete tempPtr;
  } else {
    GetPredecessor(tree->left, data);
    tree->info = data;
    Delete(tree->left, data);
  }
}

void Delete(TreeNode*& tree, ItemType item) {
  if (item < tree->info) {
    Delete(tree->left, item);
  } else if (item > tree->info) {
    Delete(tree->right, item);
  } else {
    DeleteNode(tree);
  }
}

void TreeType::DeleteItem(ItemType item) {
  Delete(root, item);
}
