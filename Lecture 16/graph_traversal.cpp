#include <iostream>
#include "graph_traversal.h"
#include "QueType.h"
#include "StackType.h"

template <class VertexType>
void DepthFirstSearch(GraphType<VertexType> graph,
                      VertexType startVertex,
                      VertexType endVertex) {
  StackType<VertexType> stack;
  QueType<VertexType> vertexQ;
  bool found = false;
  VertexType vertex;
  VertexType item;

  graph.ClearMarks();
  stack.Push(startVertex);

  do {
    stack.Pop(vertex);
    if (vertex == endVertex) {
      std::cout << vertex;
      found = true;
    } else {
      if (!graph.IsMarked(vertex)) {
        graph.MarkVertex(vertex);
        std::cout << vertex;
        graph.GetToVertices(vertex, vertexQ);
        while (!vertexQ.IsEmpty()) {
          vertexQ.Dequeue(item);
          if (!graph.IsMarked(item)) {
            stack.Push(item);
          }
        }
      }
    }
  } while (!stack.IsEmpty() && !found);

  if (!found) {
    std::cout << "Path not found." << std::endl;
  }
}

template <class VertexType>
void BreadthFirstSearch(GraphType<VertexType> graph,
                        VertexType startVertex,
                        VertexType endVertex) {
  QueType<VertexType> queue;
  QueType<VertexType> vertexQ;
  bool found = false;
  VertexType vertex;
  VertexType item;

  graph.ClearMarks();
  queue.Enqueue(startVertex);

  do {
    queue.Dequeue(vertex);
    if (vertex == endVertex) {
      std::cout << vertex;
      found = true;
    } else {
      if (!graph.IsMarked(vertex)) {
        graph.MarkVertex(vertex);
        std::cout << vertex;
        graph.GetToVertices(vertex, vertexQ);
        while (!vertexQ.IsEmpty()) {
          vertexQ.Dequeue(item);
          if (!graph.IsMarked(item)) {
            queue.Enqueue(item);
          }
        }
      }
    }
  } while (!queue.IsEmpty() && !found);

  if (!found) {
    std::cout << "Path not found." << std::endl;
  }
}
