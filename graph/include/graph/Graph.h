#pragma once

#include <vector>
#include <unordered_map>
#include <memory>
#include "graph/Node.h"
#include "graph/Edge.h"

namespace gtc 
{

///////////////////////////////////////////////////////////
// Graph
// represents a collection of nodes and edges.

class Graph 
{
public:
    Graph() = default;
    ~Graph() = default;

    // Add a node to the graph. Returns the internally assigned node ID.
    int addNode();

    // Add a directed edge from source to destination.
    void addEdge(int source, int destination, double weight = 1.0);

    // Get the neighbors of a given node
    std::vector<int> getNeighbors(int nodeId) const;

    // Get the total number of nodes in the graph
    size_t getNumNodes() const;

    // Validate whether a node exists within the graph
    bool hasNode(int nodeId) const;

private:
    int nextNodeId_{0};
    
    // Nodes stored by their ID
    std::unordered_map<int, std::unique_ptr<Node>> nodes_;
    
    // Adjacency list: Node ID -> list of outgoing edges
    std::unordered_map<int, std::vector<Edge>> adjacencyList_;
};

} // namespace gtc (i.e., Graph Theory Core)
