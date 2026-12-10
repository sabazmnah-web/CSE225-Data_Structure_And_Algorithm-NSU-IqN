#include <iostream>
#include <string>
#include "stacktype.h"
#include "stacktype.cpp"
#include "queuetype.h"

// In queuetype.h, ItemType is typedef char ItemType;, and QueType(int max) allocates max + 1 slots to distinguish full from empty.
// In stacktype.cpp, MakeEmpty() is written as void StackType<ItemType>::MakeEmpty()
// (without template <class ItemType>) in the slides—if your compiler rejects that, 
// adding template <class ItemType> before StackType<ItemType>::MakeEmpty() fixes it.

using namespace std;

bool isBalanced(const string& expr) {
    StackType<char> s;
    try {
        for (size_t i = 0; i < expr.length(); i++) {
            char ch = expr[i];
            if (ch == '(') {
                s.Push(ch);
            } else if (ch == ')') {
                if (s.IsEmpty()) {
                    return false;
                }
                s.Pop();
            }
        }
        return s.IsEmpty();
    } catch (FullStack) {
        return false;
    } catch (EmptyStack) {
        return false;
    }
}

int main() {
    // --- StackType<char> Demo (MAX_ITEMS = 5) ---
    StackType<char> stack;
    cout << "Stack initially empty? " << (stack.IsEmpty() ? "Yes" : "No") << endl;

    try {
        stack.Push('A');
        stack.Push('B');
        stack.Push('C');
        cout << "Top item: " << stack.Top() << endl;

        char item;
        stack.Pop();
        cout << "Top after one Pop(): " << stack.Top() << endl;

        stack.MakeEmpty();
        cout << "Stack empty after MakeEmpty()? " << (stack.IsEmpty() ? "Yes" : "No") << endl;

        // Test EmptyStack exception
        stack.Pop();
    } catch (EmptyStack) {
        cout << "Caught EmptyStack exception on Pop()." << endl;
    }

    // Test FullStack exception
    try {
        for (int i = 0; i < MAX_ITEMS + 1; i++) {
            stack.Push(static_cast<char>('A' + i));
        }
    } catch (FullStack) {
        cout << "Caught FullStack exception when exceeding MAX_ITEMS (" << MAX_ITEMS << ")." << endl;
    }

    // --- Balanced Parentheses Demo ---
    string test1 = "(())()(()())()";
    string test2 = "(())()((()";
    string test3 = "(())))((()";
    cout << test1 << " -> " << (isBalanced(test1) ? "Balanced" : "Unbalanced") << endl;
    cout << test2 << " -> " << (isBalanced(test2) ? "Balanced" : "Unbalanced") << endl;
    cout << test3 << " -> " << (isBalanced(test3) ? "Balanced" : "Unbalanced") << endl;

    // --- QueType Demo (circular array with ItemType = char) ---
    QueType queue(5);
    cout << "\nQueue initially empty? " << (queue.IsEmpty() ? "Yes" : "No") << endl;

    try {
        queue.Enqueue('A');
        queue.Enqueue('B');
        queue.Enqueue('C');

        ItemType qItem;
        queue.Dequeue(qItem);
        cout << "Dequeued: " << qItem << endl;

        queue.Enqueue('D');
        queue.Enqueue('E');
        queue.Enqueue('F');
        cout << "Queue full? " << (queue.IsFull() ? "Yes" : "No") << endl;

        // Test FullQueue exception
        queue.Enqueue('G');
    } catch (FullQueue) {
        cout << "Caught FullQueue exception when queue reached capacity." << endl;
    }

    queue.MakeEmpty();
    cout << "Queue empty after MakeEmpty()? " << (queue.IsEmpty() ? "Yes" : "No") << endl;

    // Test EmptyQueue exception
    try {
        ItemType qItem;
        queue.Dequeue(qItem);
    } catch (EmptyQueue) {
        cout << "Caught EmptyQueue exception on Dequeue()." << endl;
    }

    return 0;
}
