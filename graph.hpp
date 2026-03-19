#ifndef GRAPH_HPP
#define GRAPH_HPP

#include <unordered_map>
#include <vector>
#include <string>
#include <utility>

class Graph {
public:
    // Adjacency list: city -> vector of (neighbor, weight)
    std::unordered_map<std::string, std::vector<std::pair<std::string, int>>> adj;

    void addEdge(const std::string& u, const std::string& v, int weight, bool bidir = true) {
        adj[u].push_back({v, weight});
        if (bidir) {
            adj[v].push_back({u, weight});
        }
    }

    const std::unordered_map<std::string, std::vector<std::pair<std::string, int>>>& getAdjacencyList() const {
        return adj;
    }
};

#endif
