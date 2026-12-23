#include "GraphType.h"

const int NULL_EDGE = 0;

template <class VertexType>
GraphType<VertexType>::GraphType() {
  numVertices = 0;
  maxVertices = 50;
  vertices = new VertexType[50];
  edges = new int*[50];
  for (int i = 0; i < 50; i++) {
    edges[i] = new int[50];
  }
  marks = new bool[50];
}

template <class VertexType>
GraphType<VertexType>::GraphType(int maxV) {
  numVertices = 0;
  maxVertices = maxV;
  vertices = new VertexType[maxV];
  edges = new int*[maxV];
  for (int i = 0; i < maxV; i++) {
    edges[i] = new int[maxV];
  }
  marks = new bool[maxV];
}

template <class VertexType>
GraphType<VertexType>::~GraphType() {
  delete[] vertices;
  delete[] marks;
  for (int i = 0; i < maxVertices; i++) {  // Fixed from slide's `maxV`
    delete[] edges[i];
  }
  delete[] edges;
}

template <class VertexType>
void GraphType<VertexType>::AddVertex(VertexType vertex) {
  vertices[numVertices] = vertex;
  for (int index = 0; index <= numVertices; index++) {
    edges[numVertices][index] = NULL_EDGE;
    edges[index][numVertices] = NULL_EDGE;
  }
  numVertices++;
}

template <class VertexType>
int IndexIs(VertexType* vertices, VertexType vertex) {
  int index = 0;
  while (!(vertex == vertices[index])) {
    index++;
  }
  return index;
}

template <class VertexType>
void GraphType<VertexType>::AddEdge(VertexType fromVertex,
                                    VertexType toVertex,
                                    int weight) {
  int row = IndexIs(vertices, fromVertex);
  int col = IndexIs(vertices, toVertex);
  edges[row][col] = weight;
}

template <class VertexType>
int GraphType<VertexType>::WeightIs(VertexType fromVertex,
                                    VertexType toVertex) {
  int row = IndexIs(vertices, fromVertex);
  int col = IndexIs(vertices, toVertex);
  return edges[row][col];
}

template <class VertexType>
void GraphType<VertexType>::GetToVertices(VertexType vertex,
                                          QueType<VertexType>& adjVertices) {
  int fromIndex;
  int toIndex;
  fromIndex = IndexIs(vertices, vertex);
  for (toIndex = 0; toIndex < numVertices; toIndex++) {
    if (edges[fromIndex][toIndex] != NULL_EDGE) {
      adjVertices.Enqueue(vertices[toIndex]);
    }
  }
}
