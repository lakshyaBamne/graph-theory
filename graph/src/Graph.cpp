#include "graph/Graph.h"
#include <stdexcept>

///////////////////////////////////////////////////////////

int gtc::Graph::addNode()
{
    int nodeId = nextNodeId_++;
    nodes_[nodeId] = std::make_unique<Node>(nodeId);
    adjacencyList_[nodeId] = std::vector<Edge>{};
    return nodeId;
}

///////////////////////////////////////////////////////////

void gtc::Graph::addEdge(int source, int destination, double weight) {
    if (!hasNode(source) || !hasNode(destination)) {
        throw std::invalid_argument("Source or destination node does not exist.");
    }
    
    adjacencyList_[source].emplace_back(source, destination, weight);
}

///////////////////////////////////////////////////////////

std::vector<int> gtc::Graph::getNeighbors(int nodeId) const {
    if (!hasNode(nodeId)) {
        throw std::invalid_argument("Node does not exist.");
    }
    
    std::vector<int> neighbors;
    for (const auto& edge : adjacencyList_.at(nodeId)) {
        neighbors.push_back(edge.getDestination());
    }
    return neighbors;
}

///////////////////////////////////////////////////////////

size_t gtc::Graph::getNumNodes() const {
    return nodes_.size();
}

///////////////////////////////////////////////////////////

bool gtc::Graph::hasNode(int nodeId) const {
    return nodes_.find(nodeId) != nodes_.end();
}

///////////////////////////////////////////////////////////

