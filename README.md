<div align="center">

```text
 ____   ___  _   _ _____ _______        _____ ____  _____
|  _ \ / _ \| | | |_   _| ____\ \      / /_ _/ ___|| ____|
| |_) | | | | | | | | | |  _|  \ \ /\ / / | |\___ \|  _|
|  _ <| |_| | |_| | | | | |___  \ V  V /  | | ___) | |___
|_| \_\\___/ \___/  |_| |_____|  \_/\_/  |___|____/|_____|
```

<a href="https://git.io/typing-svg"><img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=700&size=24&duration=2800&pause=900&color=00D1B2&center=true&vCenter=true&width=880&lines=%F0%9F%9A%9A+Smart+Delivery+%26+Route+Optimization+System;%E2%9A%A1+10+Custom+ADTs+%7C+0+STL+Containers;%F0%9F%97%BA%EF%B8%8F+Dijkstra+%2B+Prim+MST+%2B+AVL+%2B+Hash+Table+%2B+Heaps;%F0%9F%8E%93+CL2001+Data+Structures+Lab+%E2%80%94+FAST-NUCES+CFD" alt="RouteWise typing header" /></a>

<br/>

[![C++11](https://img.shields.io/badge/C%2B%2B-11-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Windows](https://img.shields.io/badge/Windows_Console-0078D6?style=for-the-badge&logo=windows&logoColor=white)](https://www.microsoft.com/windows)
[![Zero STL](https://img.shields.io/badge/STL_Containers-ZERO-critical?style=for-the-badge&logo=shield&logoColor=white)](https://en.cppreference.com/w/cpp/container)
[![ADTs](https://img.shields.io/badge/Custom_ADTs-10-9D00FF?style=for-the-badge&logo=databricks&logoColor=white)](https://github.com/)
[![Course](https://img.shields.io/badge/CL2001-DS_Lab-FFB700?style=for-the-badge&logo=academia&logoColor=black)](https://www.nu.edu.pk/)
[![Section](https://img.shields.io/badge/BCS--3C-Fall_2026-00B4D8?style=for-the-badge&logo=google-scholar&logoColor=white)](https://www.nu.edu.pk/)
[![Memory](https://img.shields.io/badge/Memory_Leak_Free-00FF88?style=for-the-badge&logo=checkmarx&logoColor=white)](https://github.com/)

<br/>

### **🚚 RouteWise — Smart Delivery and Route Optimization System**

*Every container, every queue, every heap, every graph — written from scratch.*

**🎓 FAST-NUCES · Chiniot-Faisalabad Campus**

<br/>

| 🏗️ **10**<br/>Custom ADTs | 🚫 **0**<br/>STL Containers | 🎛️ **18**<br/>Menu Options | 📦 **100**<br/>Parcels |
|:---:|:---:|:---:|:---:|
| 🗺️ **12**<br/>Locations | 🛣️ **20**<br/>Roads | 🌲 **41 km**<br/>MST Cost (of 98) | ⚖️ **99 vs 6**<br/>BST vs AVL Height |

<br/>

[![Executive](https://img.shields.io/badge/🚀_Executive-667eea?style=for-the-badge)](#-executive-summary)
[![Architecture](https://img.shields.io/badge/🏛️_Architecture-764ba2?style=for-the-badge)](#-system-architecture)
[![UML](https://img.shields.io/badge/🧬_UML-f093fb?style=for-the-badge)](#-uml-class--memory-ownership)
[![Workflows](https://img.shields.io/badge/🔄_Workflows-ff6b9d?style=for-the-badge)](#-interactive-workflows)

[![API](https://img.shields.io/badge/📚_API-10b981?style=for-the-badge)](#-complete-api-reference)
[![Algorithms](https://img.shields.io/badge/🧠_Algorithms-f59e0b?style=for-the-badge)](#-algorithm-deep-dives--dry-runs)
[![Network](https://img.shields.io/badge/🏙️_Network-3b82f6?style=for-the-badge)](#-city-road-network-visualizations)
[![BST vs AVL](https://img.shields.io/badge/⚔️_BST_vs_AVL-dc2626?style=for-the-badge)](#️-bst-vs-avl-performance-showdown)

</div>

---

## 📑 Table of Contents

1. [Executive Summary & CL2001 Lab Alignment](#-executive-summary)
2. [System Architecture & Memory Ownership](#-system-architecture)
3. [Complete API Reference](#-complete-api-reference)
4. [Algorithm Deep Dives & Dry Runs](#-algorithm-deep-dives--dry-runs)
5. [City Road Network & BST vs AVL Analysis](#-city-road-network-visualizations)
6. [Complexity, Menu, Persistence, QA & Build](#-time--space-complexity-matrix)

---

## 🚀 Executive Summary

**RouteWise** is a Windows console logistics engine that registers customers and parcels, dispatches deliveries in **normal (FIFO)** and **urgent (priority)** lanes, computes **shortest delivery routes** and a **minimum-cost road network** over a weighted city graph, supports **lossless undo**, and **persists** all state to pipe-delimited text files.

The defining constraint: **100% of the data structures are implemented from scratch.** There is no `vector`, `list`, `stack`, `queue`, `deque`, `map`, `unordered_map`, `set`, or `priority_queue` anywhere in the codebase. Only `<iostream>`, `<fstream>`, `<string>`, `<iomanip>` and `<conio.h>` are included.

> [!IMPORTANT]
> **Core restriction:** ZERO STL containers. Every container (linked list, queue, stack, BST, AVL tree, two binary heaps, open-addressing hash table, graph with adjacency list *and* matrix) is hand-written, with a custom destructor and `= delete`d copy constructor / copy assignment.

### 🎯 Problem Statement

A courier company must answer, at interactive speed:

| Business question | Data structure used | Why |
|---|---|---|
| "Where is parcel 2057 right now?" | `ParcelHashTable` | O(1) average lookup by tracking ID |
| "Which parcel goes out next?" | `Queue<Parcel*>` (normal) and `UrgentHeap` (urgent) | FIFO fairness vs priority-first |
| "I pressed the wrong button — undo it." | `Stack<Operation>` + `Queue::enqueueFront` | LIFO history, lossless restoration |
| "What is the fastest route Warehouse → Airport?" | `Graph::shortestPath` (Dijkstra + `DistHeap`) | O(E log V) with a custom min-heap |
| "Which roads must we maintain to keep everything connected at least cost?" | `Graph::minimumSpanningTree` (Prim) | 41 km instead of 98 km |
| "Why not use a plain BST for parcel records?" | `BST` vs `AVL_TREE` showdown | Height 99 vs 6 on sorted IDs |

### 🧪 CL2001 Lab Alignment

| CL2001 topic | Where it lives in RouteWise |
|---|---|
| Singly linked list | `LinkedList<T>`, `Graph` adjacency lists, parcel master list, delivery history |
| Stack (LIFO) | `Stack<T>` — undo history, DFS, Dijkstra path rebuild |
| Queue (FIFO) | `Queue<T>` — normal deliveries, BFS |
| Binary search tree | `BST<T>` — deliberately unbalanced baseline |
| AVL tree & rotations | `AVL_TREE<T>` — LL, RR, LR, RL rebalancing |
| Binary heap / priority queue | `UrgentHeap`, `DistHeap` |
| Hashing & collision resolution | `ParcelHashTable` — linear probing, tombstones, rehash |
| Graph representations | Adjacency list **and** adjacency matrix |
| BFS / DFS | `Graph::bfs`, `Graph::dfs`, `isReachable` |
| Shortest path | Dijkstra with lazy deletion |
| Minimum spanning tree | Prim's algorithm with spanning-forest support |
| Dynamic memory management | Destructors, deleted copy semantics, ownership discipline |

---

## 📸 Screenshots Gallery

*(Real screenshots from the running project)*

<table>
<tr>
<td align="center" width="50%">
<b>🎛️ Main Menu</b><br/><br/>
<img src="screenshots/main_menu.png" width="100%" alt="Main Menu"/>
</td>
<td align="center" width="50%">
<b>🔍 Parcel Lookup (Option 3)</b><br/><br/>
<img src="screenshots/parcel_lookup.png" width="100%" alt="Parcel Lookup"/>
</td>
</tr>
<tr>
<td align="center" width="50%">
<b>🔥 Priority Dispatch (Option 6)</b><br/><br/>
<img src="screenshots/priority_dispatch.png" width="100%" alt="Priority Dispatch"/>
</td>
<td align="center" width="50%">
<b>📍 Shortest Route (Option 14)</b><br/><br/>
<img src="screenshots/shortest_route.png" width="100%" alt="Shortest Route"/>
</td>
</tr>
<tr>
<td align="center" width="50%">
<b>🌐 MST Network (Option 15)</b><br/><br/>
<img src="screenshots/mst_network.png" width="100%" alt="MST Network"/>
</td>
<td align="center" width="50%">
<b>⚔️ BST vs AVL (Option 16)</b><br/><br/>
<img src="screenshots/bst_avl_comparison.png" width="100%" alt="BST vs AVL"/>
</td>
</tr>
</table>

---

## 🏛 System Architecture

```mermaid
flowchart TB
    subgraph T1["TIER 1 · PRESENTATION"]
        MAIN["main.cpp"]
        UI["interface.h/.cpp"]
    end

    subgraph T2["TIER 2 · ORCHESTRATION"]
        RWS["RouteWiseSystem"]
    end

    subgraph T3["TIER 3 · DATA STRUCTURES"]
        LL["LinkedList"]
        QU["Queue"]
        ST["Stack"]
        BSTN["BST"]
        AVLN["AVL_TREE"]
        UH["UrgentHeap"]
        DH["DistHeap"]
        HT["HashTable"]
        GR["Graph"]
    end

    subgraph T4["TIER 4 · MODELS & STORAGE"]
        CU["customer"]
        PA["Parcel"]
        OP["Operation"]
        F1["customers.txt"]
        F2["parcels.txt"]
        F3["network.txt"]
    end

    MAIN --> UI
    UI --> RWS
    RWS --> LL & QU & ST & BSTN & AVLN & UH & HT & GR
    GR --> DH & LL & QU & ST
    LL --> PA
    HT --> PA
    UH --> PA
    ST --> OP
    LL --> CU
    RWS -.->|load| F1 & F2 & F3
    RWS -.->|save| F1 & F2 & F3

    style T1 fill:#1e3a8a,stroke:#3b82f6,stroke-width:2px,color:#fff
    style T2 fill:#7c2d12,stroke:#f97316,stroke-width:2px,color:#fff
    style T3 fill:#064e3b,stroke:#10b981,stroke-width:2px,color:#fff
    style T4 fill:#4c1d95,stroke:#8b5cf6,stroke-width:2px,color:#fff
```

---

## 🧬 UML Class & Memory Ownership

```mermaid
classDiagram
    direction LR
    class Parcel {
        +int trackingID
        +int customerID
        +string status
        +display() void
    }
    class LinkedList~T~ {
        -Node~T~* head
        -Node~T~* tail
        +insertAtEnd(T) void
    }
    class Queue~T~ {
        -Node~T~* front
        -Node~T~* rear
        +enqueue(T) void
        +enqueueFront(T) void
    }
    class Stack~T~ {
        -Node~T~* top
        +push(T) void
        +pop(T ref) bool
    }
    class BST~T~ {
        +insert(int, T) void
        +get_Height() int
    }
    class AVL_TREE~T~ {
        -rotateRight() void
        -rotateLeft() void
        +insert(int, T) void
        +getHeight() int
    }
    class UrgentHeap {
        -Parcel** data
        +insert(Parcel*) void
        +extractTop(Parcel* ref) bool
    }
    class DistHeap {
        -HeapEntry* data
        +insert(int, int) void
        +extractMin(HeapEntry ref) bool
    }
    class ParcelHashTable {
        -Slot* table
        +insert(int, Parcel*) void
        +find(int) Parcel*
    }
    class Graph {
        -LinkedList~Edge~* adjList
        -int** matrix
        +shortestPath() void
        +minimumSpanningTree() void
    }
    class RouteWiseSystem {
        +loadParcels() void
        +saveAll() void
    }
    RouteWiseSystem "1" *-- "many" Parcel : OWNS
    RouteWiseSystem *-- LinkedList~T~
    RouteWiseSystem *-- Queue~T~
    RouteWiseSystem *-- Stack~T~
    RouteWiseSystem *-- BST~T~
    RouteWiseSystem *-- AVL_TREE~T~
    RouteWiseSystem *-- UrgentHeap
    RouteWiseSystem *-- ParcelHashTable
    RouteWiseSystem *-- Graph
    Graph ..> DistHeap : uses
    Graph ..> Queue~T~ : BFS
    Graph ..> Stack~T~ : DFS
```

---

## 🔄 Interactive Workflows

### 🎯 Parcel Lifecycle State Machine

```mermaid
stateDiagram-v2
    [*] --> Registered : Register Parcel
    Registered --> Pending : Add Request
    Pending --> Processing : Process Next
    Processing --> Delivered : Mark Delivered
    Processing --> Pending : Undo PROCESS
    Delivered --> Processing : Undo DELIVER
    Delivered --> [*]
```

### 🎬 Dispatch · Delivery · Undo Sequence

```mermaid
sequenceDiagram
    autonumber
    actor Op as Operator
    participant UI as UI
    participant SYS as System
    participant UH as UrgentHeap
    participant NQ as Queue
    participant US as Stack

    Op->>UI: Option 6 Process Next
    UI->>SYS: processNext()
    SYS->>UH: isEmpty()
    alt urgent heap not empty
        SYS->>UH: extractTop
        SYS->>US: push PROCESS_URGENT
    else only normal parcels
        SYS->>NQ: dequeue
        SYS->>US: push PROCESS
    end
    SYS-->>UI: status set to Processing
```

---

## 🧠 Algorithm Deep Dives & Dry Runs

### ⚖️ AVL Tree — The Four Rotation Cases

**Case 1 — LL (left-left)**
```mermaid
graph TD
    A1["30 (BF +2)"] --> A2["20 (BF +1)"]
    A2 --> A3["10 (BF 0)"]
    style A1 fill:#ef4444,color:#fff
```
*AFTER `rotateRight(30)`*
```mermaid
graph TD
    B1["20 (BF 0)"] --> B2["10 (BF 0)"]
    B1 --> B3["30 (BF 0)"]
    style B1 fill:#10b981,color:#fff
```

**Case 2 — RR (right-right)**
```mermaid
graph TD
    A1["10 (BF -2)"] --> A2["20 (BF -1)"]
    A2 --> A3["30 (BF 0)"]
    style A1 fill:#ef4444,color:#fff
```
*AFTER `rotateLeft(10)`*
```mermaid
graph TD
    B1["20 (BF 0)"] --> B2["10 (BF 0)"]
    B1 --> B3["30 (BF 0)"]
    style B1 fill:#10b981,color:#fff
```

### 🔥 Binary Heap — Array ↔ Tree

```mermaid
graph TD
    R["[0] = 3"]:::green
    L["[1] = 5"]:::blue
    RR["[2] = 4"]:::blue
    LL["[3] = 9"]:::gray
    LR["[4] = 6"]:::gray
    RL["[5] = 7"]:::gray
    RRR["[6] = 8"]:::gray
    R --> L
    R --> RR
    L --> LL
    L --> LR
    RR --> RL
    RR --> RRR
    classDef green fill:#10b981,color:#fff
    classDef blue fill:#3b82f6,color:#fff
    classDef gray fill:#6b7280,color:#fff
```

### 🗂 Hash Table — Insert Flow

```mermaid
flowchart LR
    S[Insert Key] --> L{Load > 50 percent?}
    L -->|Yes| R[Rehash times 2]
    R --> H
    L -->|No| H[i = hash key]
    H --> P{State?}
    P -->|Empty| PUT[Store]
    P -->|Deleted| REUSE[Reuse Tombstone]
    P -->|Occupied| K{Same key?}
    K -->|Yes| UPD[Overwrite]
    K -->|No| NEXT[i = i + 1 mod cap]
    NEXT --> P
```

---

## 🏙 City Road Network

### 🌐 Full Weighted Undirected Graph (12 Nodes, 20 Edges, 98 km)

```mermaid
graph LR
    W(("Warehouse"))
    CC(("City Center"))
    UNI(("University"))
    HOS(("Hospital"))
    AIR(("Airport"))
    RS(("Railway"))
    IA(("Industrial"))
    RA(("Residential"))
    MKT(("Market"))
    STD(("Stadium"))
    BT(("Bus Term"))
    PRT(("Port"))

    W ---|5| CC
    W ---|4| IA
    W ---|8| HOS
    W ---|7| PRT
    CC ---|6| UNI
    CC ---|3| RS
    CC ---|4| HOS
    CC ---|2| MKT
    UNI ---|7| AIR
    UNI ---|5| STD
    HOS ---|3| RA
    AIR ---|9| RS
    AIR ---|6| STD
    RS ---|5| RA
    RS ---|4| BT
    IA ---|6| RA
    IA ---|3| PRT
    RA ---|2| BT
    MKT ---|4| STD
    MKT ---|5| BT
```

### 🌲 Minimum Spanning Tree (41 km, 11 Edges)

```mermaid
graph LR
    W(("Warehouse"))
    IA(("Industrial"))
    PRT(("Port"))
    CC(("City Center"))
    MKT(("Market"))
    RS(("Railway"))
    HOS(("Hospital"))
    RA(("Residential"))
    BT(("Bus"))
    STD(("Stadium"))
    UNI(("University"))
    AIR(("Airport"))

    W ===|4| IA
    IA ===|3| PRT
    W ===|5| CC
    CC ===|2| MKT
    CC ===|3| RS
    CC ===|4| HOS
    HOS ===|3| RA
    RA ===|2| BT
    MKT ===|4| STD
    STD ===|5| UNI
    STD ===|6| AIR
```

---

## ⚔️ BST vs AVL Performance Showdown

Tracking IDs **2001 → 2100** arrive in strictly ascending order — the worst possible input for an unbalanced BST.

```mermaid
flowchart TB
    subgraph BSTG["Unbalanced BST - Height 99"]
        direction TB
        B1["2001"]:::red --> B2["2002"]:::red
        B2 --> B3["2003"]:::red
        B3 --> B4["..."]:::red
        B4 --> B5["2100"]:::red
    end
    subgraph AVLG["Balanced AVL - Height 6"]
        direction TB
        A1["2064"]:::green --> A2["2032"]:::green
        A1 --> A3["2096"]:::green
        A2 --> A4["2016"]:::green
        A2 --> A5["2048"]:::green
    end
    classDef red fill:#ef4444,color:#fff
    classDef green fill:#10b981,color:#fff
```

| 📊 Metric | 🌲 BST | ⚖️ AVL | 🏆 Verdict |
|---|:---:|:---:|---|
| Nodes | 100 | 100 | equal |
| **Height** | **99** | **6** | 🏆 AVL ≈ 16.5× shallower |
| Worst search nodes | 100 | ≤ 7 | 🏆 AVL |

---

## 🎛 18-Option Menu Feature Map

| # | 🎯 Menu Option | 🏗️ Structures / Algorithms | ⚡ Complexity |
|--:|---|---|---|
| 1 | 👤 Register Customer | `LinkedList<customer>` | O(n) dup |
| 2 | 📦 Register Parcel | `HashTable` + `BST` + `AVL` | O(1)+O(log n) |
| 3 | 🔍 Search Parcel | `ParcelHashTable::find` | 🟢 **O(1)** |
| 4 | 🚚 Add Normal Request | `Queue::enqueue` | O(1) |
| 5 | 🔥 Add Urgent Request | `UrgentHeap::insert` | O(log n) |
| 6 | ⚙️ Process Next Delivery | Heap extract or Queue dequeue | O(log n)/O(1) |
| 7 | ✅ Mark Delivered | hash lookup + `Stack::push` | O(1) |
| 8 | ↩️ Undo Last | `Stack::pop` + reverse restore | O(1)/O(log n) |
| 9 | 📋 Display Pending | heap scan + queue walk | O(n) |
| 10 | 📄 Display Parcels | master list traversal | O(n) |
| 11 | 🗺️ Display Network | `Graph` submenu | varies |
| 12 | 🌊 BFS Traversal | `Graph::bfs` + `Queue` | O(V+E) |
| 13 | 🌲 DFS Traversal | `Graph::dfs` + `Stack` | O(V+E) |
| 14 | 📍 Shortest Route | Dijkstra + `DistHeap` | O(E log V) |
| 15 | 🌐 MST | Prim + `DistHeap` | O(E log V) |
| 16 | ⚔️ BST vs AVL | height comparison | O(1) |
| 17 | 📊 System Stats | aggregate counts | O(1)–O(n) |
| 18 | 🚪 Exit | `saveAll()` + destructors | O(n) |

---

## 👥 Team & Contributions

| 👤 Member | 🔢 Roll No. | 📊 Share | 📁 Files |
|---|---|:--:|---|
| **M Sameer** | `25F-0657` | **50%** | `AVL.h` · `BST.h` · `linked_list.h` · `stack.h` · `DistHeap` · `interface` · `main.cpp` · `RouteWiseSystem` · `README` |
| **M Abd-ur-Rehman** | `25F-0528` | **50%** | `Graph` · `HashTable` · `PriorityQueue` · `queue.h` · `customer` · `parcel` · `operation.h` · `RouteWiseSystem` · datasets |

**📚 Course:** CL2001 — Data Structures Lab (Fall 2026) · **🎓 Section:** BCS-3C
**🏛 University:** National University of Computer and Emerging Sciences (FAST-NUCES), Chiniot-Faisalabad Campus

---

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=gradient&customColorList=6,11,20,30&height=140&section=footer&text=RouteWise&fontSize=48&fontColor=ffffff&animation=twinkling&desc=CL2001%20%7C%20BCS-3C%20%7C%20Fall%202026%20%7C%20FAST-NUCES%20CFD&descAlignY=75&descSize=16" width="100%"/>

### 🌟 **RouteWise — Smart Delivery & Route Optimization System**

**CL2001 Data Structures Lab · Fall 2026 · BCS-3C**

*Built with C++11 · ZERO STL · Pure pointers · Complete from scratch*

[![C++](https://img.shields.io/badge/Made_with-C%2B%2B11-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![No STL](https://img.shields.io/badge/STL_Containers-0-success?style=for-the-badge)](https://github.com/)

⭐ If this project helped you study data structures, consider starring the repo!

</div>
