#ifndef DIJKSTRA_HPP
#define DIJKSTRA_HPP

#include "graph.hpp"
#include <queue>
#include <unordered_map>
#include <limits>
#include <string>

std::unordered_map<std::string, int> dijkstra(const Graph& g, const std::string& src) {
    using pii = std::pair<int, std::string>;
    std::priority_queue<pii, std::vector<pii>, std::greater<>> pq;
    std::unordered_map<std::string, int> dist;

    for (const auto& node : g.adj)
        dist[node.first] = std::numeric_limits<int>::max();

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        for (auto& [v, weight] : g.adj.at(u)) {
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}

#endif
