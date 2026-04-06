#pragma once

namespace gtc 
{

///////////////////////////////////////////////////////////
// Edge
// represents a directed connection between two nodes of the graph.
class Edge 
{
public:
    Edge(int source, int destination, double weight = 1.0);
    ~Edge() = default;

    int getSource() const;
    int getDestination() const;
    double getWeight() const;

private:
    int source_;
    int destination_;
    double weight_;
};

} // namespace gtc
