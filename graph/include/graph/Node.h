#pragma once

namespace gtc 
{

///////////////////////////////////////////////////////////
// Node
// represents a single node in the entire graph.

class Node 
{
public:
    explicit Node(int id);
    ~Node() = default;

    int getId() const;

private:
    int id_;
};

} // namespace gtc
