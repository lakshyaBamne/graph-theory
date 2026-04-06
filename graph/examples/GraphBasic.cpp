#include <iostream>
#include "graph/Graph.h"

int main() {
    // Create a new directed graph
    gtc::Graph myGraph;
    
    // Add some nodes
    // Since we are adding nodes sequentially, they should get IDs 0, 1, 2...
    int nodeA = myGraph.addNode();
    int nodeB = myGraph.addNode();
    int nodeC = myGraph.addNode();
    int nodeD = myGraph.addNode();

    std::cout << "Created graph with " << myGraph.getNumNodes() << " nodes.\n\n";

    // Add edges with specific weights
    myGraph.addEdge(nodeA, nodeB, 1.5);
    myGraph.addEdge(nodeA, nodeC, 2.0);
    myGraph.addEdge(nodeB, nodeD, 3.1);
    myGraph.addEdge(nodeC, nodeD, 0.5);

    std::cout << "Edges have been added.\n\n";

    // Test querying the graph
    int testNode = nodeA;
    auto neighbors = myGraph.getNeighbors(testNode);
    
    std::cout << "Node " << testNode << " has " << neighbors.size() << " neighbors:\n";
    for (int neighbor : neighbors) {
        std::cout << " -> Node " << neighbor << "\n";
    }

    return 0;
}
