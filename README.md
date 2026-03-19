
#  Travel Planner using Graphs (C++)

This project is a **C++ console-based application** that helps travelers plan optimal routes between cities using various **graph traversal and shortest path algorithms**. It supports user-defined maps (from file) and computes routes based on distance.


## Overview

The **Travel Planner** simulates a city map as a **graph**, where:

- **Nodes** represent cities
- **Edges** represent roads or travel routes
- **Weights** represent distances between cities

It allows the user to input a **source city** and outputs:
- All cities reachable using **BFS** and **DFS**
- Shortest distances from source using **Dijkstra's algorithm**

---

##  Features

✅ Load graph from file  
✅ Add bidirectional routes with weights  
✅ Perform BFS and DFS traversal  
✅ Compute shortest distances using Dijkstra's algorithm  
✅ Validate and normalize user input  
✅ Clear modular codebase using C++ STL  

---

##  Algorithms Used

| Algorithm        | Purpose                          |
|------------------|----------------------------------|
| **BFS**          | Breadth-First Search traversal   |
| **DFS**          | Depth-First Search traversal     |
| **Dijkstra**     | Shortest path (by distance)      |

---

##  Learning Outcomes

By building this project, you will learn:

- Graph data structures: adjacency list
- Graph types: directed, undirected, weighted
- Algorithms: BFS, DFS, Dijkstra
- STL usage: `unordered_map`, `priority_queue`, `vector`
- File I/O in C++
- Error handling and input validation

---

##  Project Structure

```
travel_planner/
│
├── main.cpp              # Main program entry
├── graph.hpp             # Graph class
├── dijkstra.hpp          # Dijkstra’s algorithm
├── bfs_dfs.hpp           # BFS and DFS logic
├── sample_data.txt       # Input file with city routes
└── README.md             # Project documentation
```

---

##  Input File Format: `sample_data.txt`

Each line represents a **route between two cities** with the **distance**.

```
# Format: City1 City2 Distance
Delhi Mumbai 1400
Delhi Agra 220
Agra Bhopal 500
Mumbai Bhopal 800
Bhopal Chennai 1200
Chennai Bangalore 350
Bangalore Hyderabad 570
Delhi Jaipur 270
Jaipur Udaipur 400
Udaipur Ahmedabad 260
Ahmedabad Mumbai 530
```

- File should not contain duplicate or cyclic data unless intentional.
- Lines beginning with `#` or blank lines are ignored.

---

##  Build & Run Instructions

###  Prerequisites
- A C++ compiler supporting C++11 or higher (e.g., `g++`)
- Linux/Mac/WSL/Windows (via MinGW)

###  Compile

```bash
g++ main.cpp -o travel_planner
```

###  Run

```bash
./travel_planner
```

Make sure `sample_data.txt` is in the **same directory** as the executable.

---

## Sample Output

```
Enter source city: delhi

--- BFS Traversal ---
Delhi Mumbai Agra Jaipur Bhopal Ahmedabad Chennai Udaipur Bangalore Hyderabad

--- DFS Traversal ---
Delhi Mumbai Bhopal Chennai Bangalore Hyderabad Agra Jaipur Udaipur Ahmedabad

--- Dijkstra's Shortest Paths ---
Distance from Delhi to Delhi: 0
Distance from Delhi to Mumbai: 1400
Distance from Delhi to Agra: 220
Distance from Delhi to Bhopal: 720
Distance from Delhi to Chennai: 1920
Distance from Delhi to Bangalore: 2270
Distance from Delhi to Hyderabad: 2840
Distance from Delhi to Jaipur: 270
Distance from Delhi to Udaipur: 670
Distance from Delhi to Ahmedabad: 930
```

---

## 🚀 Extensions & Ideas

You can build on top of this project to add:

| Feature                        | Description |
|-------------------------------|-------------|
| 🔁 **Path Reconstruction**     | Show actual path, not just distance |
| 📍 **Multiple Destinations**   | Allow multiple city queries in one run |
| 💸 **Constraints Support**     | Filter by cost, budget, stopovers |
| 🧭 **A\* Algorithm**           | Use heuristics to improve performance |
| 🌐 **Web API Integration**     | Load real-world data via Google Maps or OpenStreetMap |
| 🖼️ **Visualization**          | Use SFML or Graphviz for route drawing |
| 📦 **Save/Load State**         | Let users save/load their trip plans |

---

