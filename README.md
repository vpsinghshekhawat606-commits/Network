# Computer Network Connectivity Analyzer

## About the Project

The **Computer Network Connectivity Analyzer** is a simple C++ project that helps us understand how computers are connected in a network.

In this project, each computer is represented as a node (vertex), and each LAN cable connection is represented as an edge.

The project uses Graph Data Structure to represent the network and applies two important graph traversal algorithms: **BFS (Breadth First Search)** and **DFS (Depth First Search)**.

The main purpose of this project is to check whether computers are reachable from a particular computer and whether the complete network is connected.

I developed this project to understand the practical implementation of Graphs and Graph Traversal Algorithms using C++.

---

## Project Objectives

- To understand the practical use of Graph Data Structure.
- To represent computer network connections using an Adjacency Matrix.
- To implement BFS for checking network reachability.
- To implement DFS for checking network connectivity.
- To identify computers that are disconnected from the network.
- To create a simple menu-driven C++ application.

---

## Features

The project provides the following features:

**1. Create a Computer Network**

Users can enter the total number of computers and their connections. A maximum of 10 computers can be added.

**2. Display Network Connection Matrix**

Displays the complete network in the form of an Adjacency Matrix, where:

- 1 means two computers are directly connected.
- 0 means there is no direct connection.

**3. Check Reachability Using BFS**

BFS starts from a selected computer and visits all reachable computers level by level.

It helps us understand which computers can be reached from a particular starting computer.

**4. Check Network Connectivity Using DFS**

DFS starts from a selected computer and explores connected computers by going as deep as possible before backtracking.

After traversal, the program checks whether any computer is still unvisited.

**5. Detect Disconnected Computers**

If some computers are not reachable from the selected starting computer, the program displays an alert showing their computer numbers.

**6. Create a New Network**

Users can create another network without restarting the program.

**7. Menu-Driven Interface**

The program provides a simple menu to perform different network analysis operations.

---

## Technologies Used

- Programming Language: C++
- Data Structure: Graph
- Graph Representation: Adjacency Matrix
- Algorithms: BFS and DFS
- Concepts: Queue, Recursion and Arrays
- Compiler: GCC / G++ or any C++ compatible compiler

---

## Data Structures Used

### 1. Graph

A graph is a collection of vertices (nodes) and edges (connections).

In this project:
- Vertices represent computers.
- Edges represent LAN cable connections.

### 2. Adjacency Matrix

The network is represented using a 2D array.

```cpp
int adj[MAX][MAX];
```

If two computers are connected, their corresponding matrix value is 1. Otherwise, it is 0.

### 3. Visited Array

```cpp
int visited[MAX];
```

This array keeps track of which computers have already been visited during BFS and DFS.

### 4. Queue

BFS uses a queue to visit computers in level-wise order.

### 5. Recursion

DFS uses a recursive function to explore connected computers.

---

## How the Project Works

The project follows these steps:

1. The user enters the number of computers.
2. The user enters the connections between computers.
3. The program creates an Adjacency Matrix.
4. The user selects an operation from the menu.
5. BFS or DFS is performed according to the selected operation.
6. The program displays the traversal order and network connectivity status.

---

## Algorithms Used

### Breadth First Search (BFS)

BFS is a graph traversal algorithm that visits nodes level by level.

In this project, BFS uses a queue to visit all reachable computers from the selected starting computer.

**Working:**
1. Select a starting computer.
2. Mark it as visited.
3. Insert it into the queue.
4. Remove a computer from the queue.
5. Visit its unvisited connected computers.
6. Insert those computers into the queue.
7. Repeat until the queue becomes empty.

### Depth First Search (DFS)

DFS is a graph traversal algorithm that explores one path as deeply as possible before backtracking.

In this project, DFS uses recursion to visit connected computers.

**Working:**
1. Select a starting computer.
2. Mark it as visited.
3. Display the current computer.
4. Check its connected computers.
5. Visit any unvisited connected computer recursively.
6. Continue until all reachable computers have been visited.
7. Check whether any computer remains unvisited.

---

## How to Run the Project

### Step 1: Clone the Repository

```bash
git clone https://github.com/vpsinghshekhawat606-commits/Network
```

### Step 2: Open the Project Folder

```bash
cd Computer-Network-Connectivity-Analyzer
```

### Step 3: Compile the Program

```bash
g++ main.cpp -o network
```

### Step 4: Run the Program

**For Windows:**

```bash
network.exe
```

**For Linux / macOS:**

```bash
./network
```

---

## Sample Input

```text
Total computers (nodes) kitne hain network mein (max 10): 4

Total LAN cables / connections (edges) kitne hain: 3

Connection 1: 0 1
Connection 2: 0 2
Connection 3: 1 3
```

## Sample Network Representation

```text
       PC0
      /   \
    PC1   PC2
    /
  PC3
```

### Adjacency Matrix

| Computer | PC0 | PC1 | PC2 | PC3 |
|----------|-----|-----|-----|-----|
| PC0      | 0   | 1   | 1   | 0   |
| PC1      | 1   | 0   | 0   | 1   |
| PC2      | 1   | 0   | 0   | 0   |
| PC3      | 0   | 1   | 0   | 0   |

### Example BFS Output

Starting Computer: PC0

```text
PC0 -> PC1 -> PC2 -> PC3 -> END
```

### Example DFS Output

Starting Computer: PC0

```text
PC0 -> PC1 -> PC3 -> PC2 -> END
```

**Note:** The traversal order depends on the order in which connected computers are checked in the adjacency matrix.

---

## Time and Space Complexity

| Operation | Complexity |
|-----------|------------|
| Creating Adjacency Matrix | O(V² + E) |
| Displaying Matrix | O(V²) |
| BFS Traversal | O(V²) |
| DFS Traversal | O(V²) |
| Space Complexity | O(V²) |

Here:
- V = Number of vertices (computers).
- E = Number of edges (connections).

Since this project uses an Adjacency Matrix, BFS and DFS take O(V²) time.

---

## Applications

The concepts used in this project can be useful in:

- Computer network connectivity analysis.
- Understanding communication between connected computers.
- Detecting disconnected components in a network.
- Understanding graph traversal in real-world systems.
- Learning basic network topology concepts.

---

## Limitations

- The project supports a maximum of 10 computers.
- The network is considered undirected, meaning connections work in both directions.
- The project uses a simple binary connection system (0 and 1).
- It does not measure actual internet speed or monitor real network traffic.
- The program checks logical connectivity based on user-entered connections.

---

## Future Improvements

Some features that can be added in the future:

- Support for more computers.
- Graphical User Interface (GUI).
- Different types of network topologies.
- Weighted connections between computers.
- Saving and loading network information from files.
- More detailed network analysis and reporting.

---

## Learning Outcomes

While developing this project, I learned:

- How Graph Data Structure works.
- How to represent a graph using an Adjacency Matrix.
- How BFS works using a Queue.
- How DFS works using Recursion.
- How to identify disconnected nodes.
- How to implement DSA concepts in a practical C++ application.

---

## Author

**Developed by:** Virendra Pratap Singh Shekhawat

**Project:** Computer Network Connectivity Analyzer

**Language:** C++

**Domain:** Data Structures and Algorithms (DSA)

---

*This project is developed as a learning project to understand Graph Data Structures and their practical applications in computer networks.*
