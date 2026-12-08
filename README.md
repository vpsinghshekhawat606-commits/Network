# Computer Network Connectivity Analyzer

A C++ based project that analyzes computer network connectivity using Graph Data Structures and Traversal Algorithms (BFS and DFS).

## 📌 About the Project

The Computer Network Connectivity Analyzer is a menu-driven C++ application designed to represent and analyze connections between computers in a network.

It uses an **Adjacency Matrix** to represent network connections and implements **Breadth First Search (BFS)** and **Depth First Search (DFS)** to check network reachability and connectivity.

The project supports up to 10 computers (nodes).

## 🚀 Features

- **Network Creation:** Create a computer network by entering the number of computers and LAN connections.
- **Adjacency Matrix:** Display the connection matrix of the network.
- **BFS Traversal:** Check which computers are reachable from a selected starting computer.
- **DFS Traversal:** Analyze the complete network connectivity.
- **Disconnected PC Detection:** Identify computers that are not connected to the network.
- **Network Health Status:** Display whether the entire network is connected.
- **New Network Creation:** Create a new network without restarting the program.
- **Menu-Driven Interface:** Easy-to-use console interface.

## 🛠️ Technologies Used

- Programming Language: C++
- Data Structure: Graph
- Graph Representation: Adjacency Matrix
- Algorithms:
  - Breadth First Search (BFS)
  - Depth First Search (DFS)

## ⚙️ How to Run

1. Clone the repository:

   ```bash
   git clone https://github.com/vpsinghshekhawat606-commits/Network.git
   ```

2. Open the project folder in VS Code.

3. Compile the C++ file:

   ```bash
   g++ Network.cpp -o Network
   ```

4. Run the program:

   ```bash
   ./Network
   ```

   On Windows, you can also run:

   ```bash
   ./Network.exe
   ```

## 🖥️ How It Works

1. Enter the total number of computers (maximum 10).
2. Enter the total number of LAN connections.
3. Provide the connected computer numbers.
4. View the network connection matrix.
5. Select BFS to check network reachability.
6. Select DFS to analyze complete network connectivity.
7. View disconnected computers and network status.

## 📚 Concepts Learned

- Graph Data Structures
- Adjacency Matrix Representation
- BFS Traversal
- DFS Traversal
- Queue Implementation
- Recursion
- Network Connectivity Analysis
- C++ Functions and Arrays

## 🔮 Future Improvements

- Support for larger networks.
- Graphical User Interface (GUI).
- Weighted network connections.
- Real-time network monitoring.

## 👨‍💻 Author

**Virendra Pratap Singh Shekhawat**

Computer Science Engineering Student

---
