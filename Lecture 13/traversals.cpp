void InOrder(TreeNode* tree, QueType& inQue) {
  if (tree != NULL) {
    InOrder(tree->left, inQue);
    inQue.Enqueue(tree->info);
    InOrder(tree->right, inQue);
  }
}

void PostOrder(TreeNode* tree, QueType& postQue) {
  if (tree != NULL) {
    PostOrder(tree->left, postQue);
    PostOrder(tree->right, postQue);
    postQue.Enqueue(tree->info);
  }
}

void PreOrder(TreeNode* tree, QueType& preQue) {
  if (tree != NULL) {
    preQue.Enqueue(tree->info);
    PreOrder(tree->left, preQue);
    PreOrder(tree->right, preQue);
  }
}

void TreeType::ResetTree(OrderType order) {
  switch (order) {
    case PRE_ORDER:
      PreOrder(root, preQue);
      break;
    case IN_ORDER:
      InOrder(root, inQue);
      break;
    case POST_ORDER:
      PostOrder(root, postQue);
      break;
  }
}

ItemType TreeType::GetNextItem(OrderType order, bool& finished) {
  finished = false;
  ItemType item;
  switch (order) {
    case PRE_ORDER:
      preQue.Dequeue(item);
      if (preQue.IsEmpty()) {
        finished = true;
      }
      break;
    case IN_ORDER:
      inQue.Dequeue(item);
      if (inQue.IsEmpty()) {
        finished = true;
      }
      break;
    case POST_ORDER:
      postQue.Dequeue(item);
      if (postQue.IsEmpty()) {
        finished = true;
      }
      break;
  }
  return item;
}
