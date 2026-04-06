#include <gtest/gtest.h>
#include <algorithm>
#include "graph/Graph.h"

// We use a Test Fixture "GraphTest" to reuse the same graph initialization logic if needed.
class GraphTest : public ::testing::Test {
protected:
    gtc::Graph graph;

    void SetUp() override {
        // You can run setup logic before EACH test starts.
        // E.g., populating a base graph here.
    }

    void TearDown() override {
        // Logic to run after EACH test finishes.
    }
};

TEST_F(GraphTest, CanAddNodesAndTrackCount) {
    int n1 = graph.addNode();
    int n2 = graph.addNode();

    EXPECT_EQ(graph.getNumNodes(), 2);
    EXPECT_TRUE(graph.hasNode(n1));
    EXPECT_TRUE(graph.hasNode(n2));
    EXPECT_FALSE(graph.hasNode(999)); // arbitrary non-existent node
}

TEST_F(GraphTest, CanAddEdgesAndRetrieveNeighbors) {
    int n1 = graph.addNode();
    int n2 = graph.addNode();
    int n3 = graph.addNode();

    graph.addEdge(n1, n2, 1.0);
    graph.addEdge(n1, n3, 2.5);

    auto neighbors = graph.getNeighbors(n1);
    
    // Node 1 should have exactly 2 outgoing edges
    EXPECT_EQ(neighbors.size(), 2);
    
    // Ensure both n2 and n3 are in the neighbors list
    bool hasN2 = std::find(neighbors.begin(), neighbors.end(), n2) != neighbors.end();
    bool hasN3 = std::find(neighbors.begin(), neighbors.end(), n3) != neighbors.end();
    
    EXPECT_TRUE(hasN2);
    EXPECT_TRUE(hasN3);
}

TEST_F(GraphTest, AddEdgeToInvalidNodeThrowsException) {
    int n1 = graph.addNode();
    
    // The graph should throw an invalid_argument if an edge refers to missing nodes
    EXPECT_THROW({
        graph.addEdge(n1, 999, 1.0);
    }, std::invalid_argument);
}
