#ifndef GRAPH_TRAVERSAL_H_INCLUDED
#define GRAPH_TRAVERSAL_H_INCLUDED

#include "GraphType.h"

template <class VertexType>
void DepthFirstSearch(GraphType<VertexType> graph,
                      VertexType startVertex,
                      VertexType endVertex);

template <class VertexType>
void BreadthFirstSearch(GraphType<VertexType> graph,
                        VertexType startVertex,
                        VertexType endVertex);

#endif  // GRAPH_TRAVERSAL_H_INCLUDED
