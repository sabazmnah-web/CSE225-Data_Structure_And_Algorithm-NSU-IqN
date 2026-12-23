#ifndef BINARYSEARCHTREE_PART02_H_INCLUDED
#define BINARYSEARCHTREE_PART02_H_INCLUDED

// Note: The slides show a partial class declaration using QueType
// (preQue, inQue, postQue) for traversal iteration.
class QueType;
struct TreeNode;

class TreeType {
 public:
  // Function prototypes go here (LengthIs, RetrieveItem, Print,
  // DeleteItem, ResetTree, GetNextItem).
 private:
  TreeNode* root;
  QueType preQue;
  QueType inQue;
  QueType postQue;
};

#endif  // BINARYSEARCHTREE_PART02_H_INCLUDED
