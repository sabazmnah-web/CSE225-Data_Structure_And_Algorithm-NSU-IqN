#include <iostream>
#include <new>
#include <cstddef>
#include "stacktype.h"
#include "stacktype.cpp"
#include "queuetype.h"
#include "queuetype.cpp"

using namespace std;

int main() {
    // --- Linked-List StackType<char> Demo ---
    StackType<char> stack;
    cout << "Stack initially empty? " << (stack.IsEmpty() ? "Yes" : "No") << endl;
    cout << "Stack full? " << (stack.IsFull() ? "Yes" : "No") << endl;

    try {
        stack.Push('A');
        stack.Push('B');
        stack.Push('C');
        cout << "Top item after pushing A, B, C: " << stack.Top() << endl;

        stack.Pop();
        cout << "Top item after one Pop(): " << stack.Top() << endl;

        stack.Pop();
        stack.Pop();
        cout << "Stack empty after popping all items? " << (stack.IsEmpty() ? "Yes" : "No") << endl;

        // Test EmptyStack exception on Top()
        stack.Top();
    } catch (EmptyStack) {
        cout << "Caught EmptyStack exception on Top()." << endl;
    }

    try {
        // Test EmptyStack exception on Pop()
        stack.Pop();
    } catch (EmptyStack) {
        cout << "Caught EmptyStack exception on Pop()." << endl;
    }

    // --- Linked-List QueType<char> Demo ---
    QueType<char> queue;
    cout << "\nQueue initially empty? " << (queue.IsEmpty() ? "Yes" : "No") << endl;
    cout << "Queue full? " << (queue.IsFull() ? "Yes" : "No") << endl;

    try {
        queue.Enqueue('A');
        queue.Enqueue('B');
        queue.Enqueue('C');

        char item;
        queue.Dequeue(item);
        cout << "Dequeued item: " << item << endl;

        queue.Enqueue('D');
        while (!queue.IsEmpty()) {
            queue.Dequeue(item);
            cout << "Dequeued item: " << item << endl;
        }
        cout << "Queue empty after dequeuing all items? " << (queue.IsEmpty() ? "Yes" : "No") << endl;

        // Re-populate and test MakeEmpty()
        queue.Enqueue('X');
        queue.Enqueue('Y');
        queue.MakeEmpty();
        cout << "Queue empty after MakeEmpty()? " << (queue.IsEmpty() ? "Yes" : "No") << endl;

        // Test EmptyQueue exception on Dequeue()
        queue.Dequeue(item);
    } catch (EmptyQueue) {
        cout << "Caught EmptyQueue exception on Dequeue()." << endl;
    }

    return 0;
}
