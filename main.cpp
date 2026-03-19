#include <iostream>
#include <fstream>
#include <sstream>
#include "graph.hpp"
#include "dijkstra.hpp"
#include "bfs_dfs.hpp"

void loadGraphFromFile(Graph& g, const std::string& filename) {
    std::ifstream infile(filename);
    if (!infile.is_open()) {
        std::cerr << "Error: Unable to open file: " << filename << "\n";
        return;
    }

    std::string line;
    while (std::getline(infile, line)) {
        if (line.empty() || line[0] == '#') continue; // skip comments or empty lines
        std::stringstream ss(line);
        std::string u, v;
        int weight;
        ss >> u >> v >> weight;
        g.addEdge(u, v, weight); // bidirectional by default
    }

    infile.close();
}

int main() {
    Graph g;
    std::string filename = "sample_data.txt";
    loadGraphFromFile(g, filename);

    std::string source;
    std::cout << "Enter source city: ";
    std::cin >> source;

    std::cout << "\n--- BFS Traversal ---\n";
    bfs(g, source);
    std::cout << "\n\n--- DFS Traversal ---\n";
    dfs(g, source);

    std::cout << "\n\n--- Dijkstra's Shortest Paths ---\n";
    auto dist = dijkstra(g, source);
    for (const auto& [city, d] : dist) {
        std::cout << "Distance from " << source << " to " << city << ": ";
        if (d == std::numeric_limits<int>::max())
            std::cout << "unreachable\n";
        else
            std::cout << d << "\n";
    }

    return 0;
}
