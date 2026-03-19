#ifndef BFS_DFS_HPP
#define BFS_DFS_HPP

#include "graph.hpp"
#include <unordered_set>
#include <queue>
#include <iostream>

void bfs(const Graph& g, const std::string& start) {
    std::queue<std::string> q;
    std::unordered_set<std::string> visited;

    q.push(start);
    visited.insert(start);

    while (!q.empty()) {
        std::string node = q.front();
        q.pop();
        std::cout << node << " ";

        for (const auto& [neighbor, _] : g.adj.at(node)) {
            if (!visited.count(neighbor)) {
                visited.insert(neighbor);
                q.push(neighbor);
            }
        }
    }
}

void dfsHelper(const Graph& g, const std::string& node, std::unordered_set<std::string>& visited) {
    visited.insert(node);
    std::cout << node << " ";

    for (const auto& [neighbor, _] : g.adj.at(node)) {
        if (!visited.count(neighbor))
            dfsHelper(g, neighbor, visited);
    }
}

void dfs(const Graph& g, const std::string& start) {
    std::unordered_set<std::string> visited;
    dfsHelper(g, start, visited);
}

#endif
