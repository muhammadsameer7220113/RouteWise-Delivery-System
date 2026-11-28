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

[![Complexity](https://img.shields.io/badge/⏱️_Complexity-8b5cf6?style=for-the-badge)](#-time--space-complexity-matrix)
[![Menu](https://img.shields.io/badge/🎛️_Menu-ec4899?style=for-the-badge)](#-18-option-menu-feature-map)
[![Files](https://img.shields.io/badge/📁_Files-06b6d4?style=for-the-badge)](#-project-directory--file-formats)
[![Build](https://img.shields.io/badge/🛠️_Build-10b981?style=for-the-badge)](#-compilation-execution--troubleshooting)

[![Tests](https://img.shields.io/badge/✅_Tests-22c55e?style=for-the-badge)](#-test-cases--verification-matrix)
[![Viva](https://img.shields.io/badge/🎤_Viva-f59e0b?style=for-the-badge)](#-viva--technical-interview-qa)
[![Team](https://img.shields.io/badge/👥_Team-8b5cf6?style=for-the-badge)](#-team--contributions)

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

## 🏛 System Architecture

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#667eea'
    primaryTextColor: '#ffffff'
    primaryBorderColor: '#4c51bf'
    lineColor: '#f093fb'
    secondaryColor: '#764ba2'
    tertiaryColor: '#1a1a2e'
    fontSize: '14px'
---
flowchart TB
    subgraph T1["🎨 TIER 1 · PRESENTATION"]
        direction LR
        MAIN["🚀 main.cpp<br/><i>program entry</i>"]
        UI["🖥️ interface.h/.cpp<br/><i>menus · validation · UI</i>"]
    end

    subgraph T2["🧠 TIER 2 · ORCHESTRATION"]
        RWS["⚙️ RouteWiseSystem<br/><i>owns all structures</i><br/><i>business rules · file I/O</i>"]
    end

    subgraph T3["📚 TIER 3 · DATA STRUCTURES"]
        direction LR
        LL["📦 LinkedList"]
        QU["🚚 Queue"]
        ST["↩️ Stack"]
        BSTN["🌲 BST"]
        AVLN["⚖️ AVL_TREE"]
        UH["🔥 UrgentHeap"]
        DH["📏 DistHeap"]
        HT["🗂️ HashTable"]
        GR["🗺️ Graph"]
    end

    subgraph T4["💾 TIER 4 · MODELS & STORAGE"]
        direction LR
        CU["👤 customer"]
        PA["📦 Parcel"]
        OP["📝 Operation"]
        F1["📄 customers.txt"]
        F2["📄 parcels.txt"]
        F3["📄 network.txt"]
    end

    MAIN ==> UI
    UI ==> RWS
    RWS ==> LL & QU & ST & BSTN & AVLN & UH & HT & GR
    GR ==> DH & LL & QU & ST
    LL ==> PA
    HT ==> PA
    UH ==> PA
    ST ==> OP
    LL ==> CU
    RWS -.->|load| F1 & F2 & F3
    RWS -.->|save| F1 & F2 & F3

    style T1 fill:#1e3a8a,stroke:#3b82f6,stroke-width:3px,color:#ffffff
    style T2 fill:#7c2d12,stroke:#f97316,stroke-width:3px,color:#ffffff
    style T3 fill:#064e3b,stroke:#10b981,stroke-width:3px,color:#ffffff
    style T4 fill:#4c1d95,stroke:#8b5cf6,stroke-width:3px,color:#ffffff
```

### Layer Responsibilities

| Tier | Files | Responsibility | Must **not** do |
|---|---|---|---|
| **1 — Presentation** | `main.cpp`, `interface.h/.cpp` | Draw menus, read and validate keyboard input (`_getch()`, `system("cls")`), print results | Touch containers directly or apply business rules |
| **2 — Orchestration** | `RouteWiseSystem.h/.cpp` | Own every structure, enforce workflow rules, parse/serialize files, free all `Parcel*` | Print menus |
| **3 — Data Structures** | `linked_list.h`, `queue.h`, `stack.h`, `BST.h`, `AVL.h`, `PriorityQueue.*`, `DistHeap.*`, `HashTable.*`, `Graph.*` | Pure, reusable ADT logic | Know anything about menus or files (except `Graph::saveTo`) |
| **4 — Models & Storage** | `customer.*`, `parcel.*`, `operation.h`, `*.txt` | Plain records and persisted data | Contain algorithms |

### 🧩 Design Principles

| Principle | Detail |
|---|---|
| 🎯 **One owner, many borrowers** | `Parcel` objects are heap-allocated once and owned by exactly one container; every other structure stores a non-owning `Parcel*` |
| 🛡️ **Rule of Three — strict** | Each dynamic class defines a destructor and marks copy ctor + copy assign `= delete` — a shallow copy that would cause a double-free **does not compile** |
| 🧩 **Generic where it pays** | `LinkedList<T>`, `Queue<T>`, `Stack<T>`, `BST<T>`, `AVL_TREE<T>` are templates; heaps and hash table are specialised |
| 📈 **Doubling growth** | Every array-backed structure grows geometrically → **amortised O(1)** appends |
| ↩️ **Lossless undo** | `Queue::enqueueFront` exists **only** so an undone `PROCESS` restores to the exact front |

> [!NOTE]
> Windows-only calls (`_getch()`, `system("cls")`) are confined to the presentation tier. Everything beneath it is portable standard C++11.

---

## 🧬 UML Class & Memory Ownership

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#667eea'
    primaryTextColor: '#ffffff'
    primaryBorderColor: '#4c51bf'
    lineColor: '#f093fb'
    secondaryColor: '#10b981'
    tertiaryColor: '#1a1a2e'
---
classDiagram
    direction LR
    class customer {
        +int customer_ID
        +string name
        +string phone_number
        +string address
        +display() void
    }
    class Parcel {
        +int trackingID
        +int customerID
        +string source
        +string destination
        +float weight
        +int priority
        +string status
        +int arrivalOrder
        +display() void
    }
    class Operation {
        +int trackingID
        +string previousStatus
        +string type
    }
    class LinkedList~T~ {
        -Node~T~* head
        -Node~T~* tail
        -int size
        +insertAtEnd(T) void
        +insertAtFront(T) void
        +removeFront() void
        +removeLast() void
    }
    class Queue~T~ {
        -Node~T~* front
        -Node~T~* rear
        +enqueue(T) void
        +dequeue(T ref) bool
        +enqueueFront(T) void
    }
    class Stack~T~ {
        -Node~T~* top
        +push(T) void
        +pop(T ref) bool
    }
    class BST~T~ {
        +insert(int, T) void
        +search(int) T
        +get_Height() int
    }
    class AVL_TREE~T~ {
        -rotateRight() void
        -rotateLeft() void
        -DoublerotateRight() void
        -DoublerotateLeft() void
        -rebalance() void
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
        +remove(int) bool
    }
    class Graph {
        -LinkedList~Edge~* adjList
        -int** matrix
        +bfs() void
        +dfs() void
        +shortestPath() void
        +minimumSpanningTree() void
    }
    class RouteWiseSystem {
        +loadCustomers() void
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
    UrgentHeap o-- Parcel : borrows
    ParcelHashTable o-- Parcel : borrows
    Stack~T~ o-- Operation : stores
```

### 💾 Heap Memory Ownership Tree

```text
RouteWiseSystem  ─── owner of the whole object graph
│
├── customers ............ LinkedList<customer>      ✅ OWNS customer values
│
├── parcels .............. LinkedList<Parcel*>       ⭐ SOLE OWNER of every Parcel*
│        └── ~RouteWiseSystem(): walks the list, deletes each Parcel
│
├── parcelIndex .......... ParcelHashTable           🔗 BORROWS Parcel*
├── bstIndex ............. BST<Parcel*>              🔗 BORROWS Parcel*
├── avlIndex ............. AVL_TREE<Parcel*>         🔗 BORROWS Parcel*
├── normalQueue .......... Queue<Parcel*>            🔗 BORROWS Parcel* (P1)
├── urgentHeap ........... UrgentHeap                🔗 BORROWS Parcel* (P2)
├── deliveryHistory ...... LinkedList<Parcel*>       🔗 BORROWS Parcel*
├── undoStack ............ Stack<Operation>          📝 Stores Operation values
│
└── graph ................ Graph
         ├── names ........ string[]                 ✅ OWNS (new[]/delete[])
         ├── adjList ...... LinkedList<Edge>[]       ✅ OWNS
         ├── matrix ....... int[][]                  ✅ OWNS
         └── (temp) DistHeap, Queue<int>, Stack<int> live inside one call
```

> [!WARNING]
> **NEVER delete** a `Parcel*` obtained from the hash table, BST, AVL, queue, heap, or history. Those are **borrowed** pointers. Only `~RouteWiseSystem()` frees them, exactly once, by walking the `parcels` list.

### 📈 Dynamic Growth Policy

| 🏗️ Structure | 🌱 Init Cap | 📈 Growth Rule | ⚡ Trigger | 💾 Backing Store |
|---|---:|---|---|---|
| `UrgentHeap` | 16 | ×2 via `grow()` | `size == capacity` | `Parcel**` |
| `DistHeap` | 8 | ×2 via `grow()` | `size == capacity` | `HeapEntry*` |
| `ParcelHashTable` | 16 | `rehash(×2)` | `(used+1)*2 > capacity` | `Slot*` |
| `Graph` | 4 | ×2 via `grow()` | `vertexCount == capacity` | `names`, `adjList`, `matrix` |
| `LinkedList`, `Queue`, `Stack`, `BST`, `AVL` | — | node-by-node | every insertion | individually `new`ed nodes |

**🔄 Hash Table capacity journey for 100 parcels:**

```mermaid
---
config:
  theme: dark
---
flowchart LR
    A["📦 Capacity 16<br/><i>initial</i>"] -.->|"9th insert"| B["📦 Capacity 32"]
    B -.->|"17th insert"| C["📦 Capacity 64"]
    C -.->|"33rd insert"| D["📦 Capacity 128"]
    D -.->|"65th insert"| E["🎯 Capacity 256<br/><b>count = 100</b>"]

    style A fill:#3b82f6,color:#fff,stroke:#1e40af,stroke-width:2px
    style B fill:#8b5cf6,color:#fff,stroke:#6d28d9,stroke-width:2px
    style C fill:#ec4899,color:#fff,stroke:#be185d,stroke-width:2px
    style D fill:#f59e0b,color:#fff,stroke:#d97706,stroke-width:2px
    style E fill:#10b981,color:#fff,stroke:#047857,stroke-width:3px
```

---

## 🔄 Interactive Workflows

### 🎯 Parcel Lifecycle State Machine

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#667eea'
    primaryTextColor: '#ffffff'
    lineColor: '#f093fb'
---
stateDiagram-v2
    [*] --> Registered : 📝 Register Parcel
    Registered --> Pending : 📥 Add Request
    Pending --> Processing : ⚙️ Process Next
    Processing --> Delivered : ✅ Mark Delivered
    Processing --> Pending : ↶ Undo PROCESS
    Delivered --> Processing : ↶ Undo DELIVER
    Delivered --> [*]

    note right of Pending
        priority 1 → normal queue
        priority 2 → urgent heap
    end note

    note right of Processing
        previousStatus saved
        in an Operation record
    end note
```

### 📊 Status Codes

| Code | Status | Meaning | Parcel Lives In |
|:---:|---|---|---|
| `N` | 🆕 Registered | No delivery request yet | master list + indexes |
| `Y` | ⏳ Pending | Waiting for dispatch | normal queue **or** urgent heap |
| `P` | ⚙️ Processing | On the road | master list + indexes |
| `D` | ✅ Delivered | Completed | delivery history |

### 🎬 Dispatch · Delivery · Undo Sequence

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#667eea'
    primaryTextColor: '#ffffff'
    lineColor: '#f093fb'
    actorBkg: '#667eea'
    actorTextColor: '#ffffff'
    actorBorder: '#4c51bf'
    signalColor: '#f093fb'
    signalTextColor: '#ffffff'
---
sequenceDiagram
    autonumber
    actor Op as 👤 Operator
    participant UI as 🖥️ UI
    participant SYS as 🧠 System
    participant UH as 🔥 UrgentHeap
    participant NQ as 🚚 Queue
    participant US as 📚 Stack
    participant HT as 🗂️ HashTable

    Op->>UI: Option 6 · Process Next
    UI->>SYS: processNext()
    SYS->>UH: isEmpty()

    alt urgent heap not empty
        SYS->>UH: extractTop(p)
        SYS->>US: push(PROCESS_URGENT)
    else only normal parcels
        SYS->>NQ: dequeue(p)
        SYS->>US: push(PROCESS)
    end

    SYS->>HT: find(trackingID)
    SYS-->>UI: status → Processing

    Op->>UI: Option 7 · Deliver
    UI->>SYS: deliver(tid)
    SYS->>US: push(DELIVER)
    SYS-->>UI: status → Delivered

    Op->>UI: Option 8 · Undo
    UI->>SYS: undo()
    SYS->>US: pop(op)

    alt op.type == PROCESS
        SYS->>NQ: enqueueFront(parcel)
    else op.type == PROCESS_URGENT
        SYS->>UH: insert(parcel)
    else op.type == DELIVER
        SYS-->>SYS: remove from history
    end
    SYS-->>UI: previousStatus restored
```

> [!TIP]
> **💡 Why undoing an urgent dispatch is lossless:** `arrivalOrder` never changes → re-insert into `UrgentHeap` → `higher()` places it exactly where it was. For normal parcels, `enqueueFront` restores front position; plain `enqueue` would silently break FIFO.

### 🚀 Startup Load & Save Pipeline

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#667eea'
    primaryTextColor: '#ffffff'
    lineColor: '#f093fb'
---
flowchart LR
    A["🚀 main()"] --> B["🧠 RWS ctor"]
    B --> C["📂 loadCustomers"]
    C --> D["🗺️ loadNetwork"]
    D --> E["📦 loadParcels"]
    E --> F["🔗 Index<br/>Hash + BST + AVL"]
    F --> G["🚦 Route by state"]
    G --> H["🎛️ Menu loop 1–17"]
    H --> I{"18?"}
    I -->|no| H
    I -->|yes| J["💾 saveAll()"]
    J --> K["🧹 ~RWS() frees"]
    K --> L["✅ Done"]

    style A fill:#3b82f6,color:#fff,stroke:#1e40af,stroke-width:2px
    style K fill:#dc2626,color:#fff,stroke:#991b1b,stroke-width:2px
    style L fill:#10b981,color:#fff,stroke:#047857,stroke-width:3px
```

---

## 📚 Complete API Reference

### 🎯 1 · Domain Models

<table>
<thead>
<tr><th>📛 Member</th><th>🔤 Type</th><th>📝 Description</th></tr>
</thead>
<tbody>
<tr><th colspan="3" align="left">👤 customer — customer.h / customer.cpp</th></tr>
<tr><td><code>customer_ID</code></td><td><code>int</code></td><td>Unique identifier (1–20 in sample)</td></tr>
<tr><td><code>name</code></td><td><code>string</code></td><td>Full name</td></tr>
<tr><td><code>phone_number</code></td><td><code>string</code></td><td>Format like <code>0300-1234567</code></td></tr>
<tr><td><code>address</code></td><td><code>string</code></td><td>Faisalabad street address</td></tr>
<tr><td><code>customer()</code></td><td>ctor</td><td>Default constructor</td></tr>
<tr><td><code>customer(id, n, no, add)</code></td><td>ctor</td><td>Field-wise constructor</td></tr>
<tr><td><code>display() const</code></td><td>method</td><td>Print formatted row</td></tr>
</tbody>
</table>

<table>
<thead>
<tr><th>📛 Member</th><th>🔤 Type</th><th>📝 Rule</th></tr>
</thead>
<tbody>
<tr><th colspan="3" align="left">📦 Parcel — parcel.h / parcel.cpp</th></tr>
<tr><td><code>trackingID</code></td><td><code>int</code></td><td>Unique · sample range 2001–2100</td></tr>
<tr><td><code>customerID</code></td><td><code>int</code></td><td>Must reference existing customer</td></tr>
<tr><td><code>source</code></td><td><code>string</code></td><td>Must be known network location</td></tr>
<tr><td><code>destination</code></td><td><code>string</code></td><td>Must be known network location</td></tr>
<tr><td><code>weight</code></td><td><code>float</code></td><td>Positive · e.g. <code>4.2</code></td></tr>
<tr><td><code>priority</code></td><td><code>int</code></td><td><code>1</code> = normal · <code>2</code> = urgent</td></tr>
<tr><td><code>status</code></td><td><code>string</code></td><td>Registered / Pending / Processing / Delivered</td></tr>
<tr><td><code>arrivalOrder</code></td><td><code>int</code></td><td>Tie-breaker for <code>UrgentHeap::higher</code></td></tr>
<tr><td><code>Parcel()</code></td><td>ctor</td><td>Default</td></tr>
<tr><td><code>Parcel(tid, cid, src, dest, w, p)</code></td><td>ctor</td><td>Sets fields; initial status Registered</td></tr>
<tr><td><code>display() const</code></td><td>method</td><td>Print formatted row</td></tr>
</tbody>
</table>

<table>
<thead>
<tr><th>📛 Field</th><th>🔤 Type</th><th>📝 Values</th></tr>
</thead>
<tbody>
<tr><th colspan="3" align="left">📝 Operation — operation.h</th></tr>
<tr><td><code>trackingID</code></td><td><code>int</code></td><td>Parcel the operation touched</td></tr>
<tr><td><code>previousStatus</code></td><td><code>string</code></td><td>Status to restore on undo</td></tr>
<tr><td><code>type</code></td><td><code>string</code></td><td><code>PROCESS</code> · <code>PROCESS_URGENT</code> · <code>DELIVER</code></td></tr>
</tbody>
</table>

### 📦 2 · Linear Structures

<details>
<summary><b>📦 LinkedList&lt;T&gt; — linked_list.h</b></summary>

```cpp
template <typename T>
struct Node { T data; Node* next; };

template <typename T>
class LinkedList {
    Node<T>* head;
    Node<T>* tail;
    int size;
public:
    void insertAtEnd(T value);     // O(1) via tail
    void insertAtFront(T value);   // O(1)
    void removeFront();            // O(1)
    void removeLast();             // O(n) — singly linked
    bool isEmpty() const;
    int  getSize() const;
    Node<T>* getHead() const;
    ~LinkedList();
    LinkedList(const LinkedList&)            = delete;
    LinkedList& operator=(const LinkedList&) = delete;
};
```

| Method | Behaviour | Edge cases |
|---|---|---|
| `insertAtEnd` | Appends · updates `tail` | Empty → sets `head = tail` |
| `insertAtFront` | Prepends | Empty → sets `tail` too |
| `removeFront` | Unlinks first | No-op if empty · resets tail if last |
| `removeLast` | Walks to predecessor | Single node resets head & tail |

</details>

<details>
<summary><b>🚚 Queue&lt;T&gt; — queue.h</b></summary>

```cpp
template <typename T>
class Queue {
    Node<T>* front;
    Node<T>* rear;
    int size;
public:
    void enqueue(T value);        // O(1)
    bool dequeue(T& out);         // O(1)
    bool peek(T& out) const;      // O(1)
    void enqueueFront(T value);   // ★ exists for lossless Undo
    bool isEmpty() const;
    int  getSize() const;
    Node<T>* getFront() const;
    ~Queue();
    Queue(const Queue&)            = delete;
    Queue& operator=(const Queue&) = delete;
};
```

`dequeue` and `peek` return `false` on empty queue — no crash.

</details>

<details>
<summary><b>↩️ Stack&lt;T&gt; — stack.h</b></summary>

```cpp
template <typename T>
class Stack {
    Node<T>* top;
    int size;
public:
    void push(T value);        // O(1)
    bool pop(T& out);          // O(1)
    bool peek(T& out) const;   // O(1)
    bool isEmpty() const;
    int  getSize() const;
    ~Stack();
    Stack(const Stack&)            = delete;
    Stack& operator=(const Stack&) = delete;
};
```

Used three ways:
- **Undo history** — `Stack<Operation>`
- **DFS traversal** — `Stack<int>`
- **Dijkstra path rebuild** — `Stack<int>`

</details>

### 🌳 3 · Tree Structures

<details>
<summary><b>🌲 BST&lt;T&gt; — BST.h (intentionally unbalanced)</b></summary>

```cpp
template <typename T>
struct TreeNode {
    int key;  T data;
    TreeNode* Left_child;
    TreeNode* right_child;
};

template <typename T>
class BST {
public:
    void insert(int key, T data);   // ITERATIVE
    T*   search(int key);           // ITERATIVE
    int  get_Height();
    void inorder();
    int  get_Count();
    ~BST();
};
```

Insertion & search are **iterative** — a 100-node chain of depth 99 cannot overflow the call stack. This class is the *control experiment* against `AVL_TREE`.

</details>

<details>
<summary><b>⚖️ AVL_TREE&lt;T&gt; — AVL.h</b></summary>

```cpp
template <typename T>
struct AVLNode {
    int key;  T data;
    AVLNode* left_child;
    AVLNode* right_child;
    int height;
};

template <typename T>
class AVL_TREE {
    int  get_height(AVLNode<T>* n);           // null=-1, leaf=0
    void updateHeight(AVLNode<T>* n);         // 1 + max(L,R)
    int  getBalanceFactor(AVLNode<T>* n);     // height(L)-height(R)
    AVLNode<T>* rotateRight(AVLNode<T>* y);          // LL
    AVLNode<T>* rotateLeft(AVLNode<T>* x);           // RR
    AVLNode<T>* DoublerotateRight(AVLNode<T>* n);    // LR
    AVLNode<T>* DoublerotateLeft(AVLNode<T>* n);     // RL
    AVLNode<T>* rebalance(AVLNode<T>* n);
    AVLNode<T>* insert(AVLNode<T>* n, int key, T d);
    void destroy(AVLNode<T>* n);
public:
    void insert(int key, T data);
    T*   search(int key);
    void inorder();
    int  getHeight();
    int  getCount();
    ~AVL_TREE();
};
```

> [!NOTE]
> Heights in **edges** — null=−1, leaf=0. That's how BST **99** vs AVL **6** is obtained for 100 nodes.

</details>

### 🔥 4 · Heaps

<details>
<summary><b>🔥 UrgentHeap — PriorityQueue.h/.cpp (Max-Heap)</b></summary>

```cpp
class UrgentHeap {
    Parcel** data;       // BORROWED pointers
    int size, capacity;  // cap 16, doubles
    bool higher(Parcel* a, Parcel* b);  // priority desc, tie → arrivalOrder asc
    void heapifyUp(int i);
    void heapifyDown(int i);
    void grow();
public:
    void insert(Parcel* p);
    bool extractTop(Parcel*& out);
    bool peek(Parcel*& out);
    bool isEmpty();
    int  getSize();
    Parcel* getAt(int i);
    ~UrgentHeap();       // delete[] data — does NOT delete parcels
};
```

**Ordering rule (`higher`):**
- Larger `priority` wins
- Tie → **smaller `arrivalOrder`** wins

Makes urgent dispatch **stable** — first urgent in, first urgent out.

</details>

<details>
<summary><b>📏 DistHeap — DistHeap.h/.cpp (Min-Heap)</b></summary>

```cpp
struct HeapEntry { int dist; int vertex; };

class DistHeap {
    HeapEntry* data;
    int size, capacity;  // cap 8, doubles
    void heapifyUp(int i);
    void heapifyDown(int i);
    void grow();
public:
    void insert(int dist, int vertex);
    bool extractMin(HeapEntry& out);
    bool isEmpty();
    int  getSize();
    ~DistHeap();
};
```

Plain min-heap on `dist`. **No decrease-key** → Dijkstra & Prim use **lazy deletion**.

</details>

### 🗂 5 · Hash Table

<details>
<summary><b>🗂 ParcelHashTable — HashTable.h/.cpp</b></summary>

```cpp
struct Slot { int key; Parcel* value; int state; };
// state: 0=Empty · 1=Occupied · 2=Deleted (tombstone)

class ParcelHashTable {
    Slot* table;
    int capacity;     // starts 16
    int count;        // live (state 1)
    int used;         // state 1 + state 2
    int  hash(int key);           // ((key % cap) + cap) % cap
    void rehash(int newCap);
public:
    void    insert(int key, Parcel* value);
    Parcel* find(int key);
    bool    remove(int key);
    int     getCount();
    ~ParcelHashTable();
};
```

| Rule | Detail |
|---|---|
| Hash | `((key % cap) + cap) % cap` — safe for negatives |
| Collision | Linear probe · wrap at capacity |
| Rehash | `(used+1)*2 > capacity` → load > 50% |
| Tombstones | `remove` sets `state=2`, `count--`, `used` unchanged |
| Rehash cleanup | Re-inserts only `state == 1` → tombstones vanish |

</details>

### 🗺 6 · Graph

<details>
<summary><b>🗺 Graph — Graph.h/.cpp</b></summary>

```cpp
const int INF = 1000000000;
struct Edge { int to; int weight; };

class Graph {
    string*            names;
    LinkedList<Edge>*  adjList;
    int**              matrix;
    int vertexCount;
    int capacity;      // 4, doubles
    void grow();
public:
    int  findLocation(const string& name);
    int  addLocation(const string& name);
    bool addRoad(const string& a, const string& b, int km);
    void displayList();
    void displayMatrix();
    int  getVertexCount();
    void bfs(const string& start, const string& dest = "");
    void dfs(const string& start, const string& dest = "");
    bool isReachable(const string& a, const string& b);
    void shortestPath(const string& a, const string& b);
    void minimumSpanningTree();
    void saveTo(ofstream& out);
    ~Graph();
};
```

| Algorithm | Helpers | Notes |
|---|---|---|
| `bfs` | `Queue<int>` + visited | Optional reachability check |
| `dfs` | `Stack<int>` + visited | No recursion |
| `shortestPath` | `DistHeap`, `dist[]`, `prev[]`, `Stack<int>` | Lazy deletion · INF unreachable |
| `minimumSpanningTree` | `DistHeap`, `inTree[]` | Spanning forest |

</details>

### 🧠 7 · Orchestrator

<details>
<summary><b>🧠 RouteWiseSystem — RouteWiseSystem.h/.cpp</b></summary>

| Group | Members | Purpose |
|---|---|---|
| Owned structures | all 10 ADT instances | Single source of truth |
| File helpers | `trim()`, `clean()`, `splitLine()`, `toInt()`, `toFloat()` | Robust parsing; `clean()` replaces `\|` with `-` |
| Persistence | `loadCustomers()`, `loadNetwork()`, `loadParcels()`, `saveAll()` | Auto-load / auto-save |
| Lifetime | `~RouteWiseSystem()` | Frees every `Parcel*` in `parcels` |

</details>

---

## 🧠 Algorithm Deep Dives & Dry Runs

### ⚖️ AVL Tree — The Four Rotation Cases

BF = `height(left) − height(right)` · Rebalance when `|BF| = 2`

<table>
<tr>
<td width="50%">

#### ❌ **Case 1 — LL (left-left)**
**BEFORE** — BF = +2 at 30

```mermaid
---
config:
  theme: dark
---
graph TD
    A1["30<br/>BF +2"] --> A2["20<br/>BF +1"]
    A2 --> A3["10<br/>BF 0"]
    style A1 fill:#ef4444,color:#fff,stroke:#991b1b,stroke-width:3px
```

**AFTER** — `rotateRight(30)`

```mermaid
---
config:
  theme: dark
---
graph TD
    B1["20<br/>BF 0"] --> B2["10<br/>BF 0"]
    B1 --> B3["30<br/>BF 0"]
    style B1 fill:#10b981,color:#fff,stroke:#047857,stroke-width:3px
```

</td>
<td width="50%">

#### ❌ **Case 2 — RR (right-right)**
**BEFORE** — BF = −2 at 10

```mermaid
---
config:
  theme: dark
---
graph TD
    A1["10<br/>BF −2"] --> A2["20<br/>BF −1"]
    A2 --> A3["30<br/>BF 0"]
    style A1 fill:#ef4444,color:#fff,stroke:#991b1b,stroke-width:3px
```

**AFTER** — `rotateLeft(10)`

```mermaid
---
config:
  theme: dark
---
graph TD
    B1["20<br/>BF 0"] --> B2["10<br/>BF 0"]
    B1 --> B3["30<br/>BF 0"]
    style B1 fill:#10b981,color:#fff,stroke:#047857,stroke-width:3px
```

</td>
</tr>
<tr>
<td width="50%">

#### ❌ **Case 3 — LR (left-right)**
**BEFORE**

```mermaid
---
config:
  theme: dark
---
graph TD
    A1["30<br/>BF +2"] --> A2["10<br/>BF −1"]
    A2 --> A3["20<br/>BF 0"]
    style A1 fill:#ef4444,color:#fff
```

**AFTER** — `DoublerotateRight(30)`

```mermaid
---
config:
  theme: dark
---
graph TD
    C1["20<br/>BF 0"] --> C2["10<br/>BF 0"]
    C1 --> C3["30<br/>BF 0"]
    style C1 fill:#10b981,color:#fff
```

</td>
<td width="50%">

#### ❌ **Case 4 — RL (right-left)**
**BEFORE**

```mermaid
---
config:
  theme: dark
---
graph TD
    A1["10<br/>BF −2"] --> A2["30<br/>BF +1"]
    A2 --> A3["20<br/>BF 0"]
    style A1 fill:#ef4444,color:#fff
```

**AFTER** — `DoublerotateLeft(10)`

```mermaid
---
config:
  theme: dark
---
graph TD
    C1["20<br/>BF 0"] --> C2["10<br/>BF 0"]
    C1 --> C3["30<br/>BF 0"]
    style C1 fill:#10b981,color:#fff
```

</td>
</tr>
</table>

### 🎯 Decision Table for `rebalance()`

| BF Node | BF Child | Case | 🔧 Fix |
|:---:|:---:|:---:|---|
| `+2` | `>= 0` | LL | `rotateRight(node)` |
| `+2` | `< 0` | LR | `DoublerotateRight(node)` |
| `-2` | `<= 0` | RR | `rotateLeft(node)` |
| `-2` | `> 0` | RL | `DoublerotateLeft(node)` |
| `-1, 0, +1` | — | OK | only `updateHeight` |

### 🧪 Dry Run — Inserting 2001, 2002, 2003

| Step | Tree State | BF@2001 | Action |
|---:|---|:---:|---|
| 1 | `2001` | 0 | — |
| 2 | `2001 → 2002` | −1 | — |
| 3 | `2001 → 2002 → 2003` | −2 | RR: `rotateLeft` |
| ✅ | root `2002`, kids `2001` + `2003` | 0 | balanced ✓ |

### 🔥 Binary Heap — Array ↔ Tree

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#f97316'
    primaryTextColor: '#ffffff'
    lineColor: '#ea580c'
---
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
    classDef green fill:#10b981,color:#fff,stroke:#047857,stroke-width:3px
    classDef blue fill:#3b82f6,color:#fff,stroke:#1e40af,stroke-width:2px
    classDef gray fill:#6b7280,color:#fff,stroke:#374151,stroke-width:1px
```

```text
  parent(i) = (i-1)/2      left(i) = 2i+1      right(i) = 2i+2
  ARRAY:   [3][5][4][9][6][7][8]   ← indices 0..6
```

<details>
<summary><b>📊 Dry run — insert(2) then extractMin</b></summary>

**Insert 2** → idx 7 → heapifyUp:

| Step | i | parent(i) | Compare | Action | Array |
|---:|:--:|:--:|---|---|---|
| 0 | 7 | 3 | 2 < 9 | swap | `[3,5,4,2,6,7,8,9]` |
| 1 | 3 | 1 | 2 < 5 | swap | `[3,2,4,5,6,7,8,9]` |
| 2 | 1 | 0 | 2 < 3 | swap | `[2,3,4,5,6,7,8,9]` |
| 3 | 0 | — | root | stop | `[2,3,4,5,6,7,8,9]` |

**extractMin** returns `2`, moves last (9) to root, heapifyDown:

| Step | i | L, R | Smallest | Action | Array |
|---:|:--:|:--:|:--:|---|---|
| 0 | 0 | 3, 4 | idx 1 (3) | 9 > 3, swap | `[3,9,4,5,6,7,8]` |
| 1 | 1 | 3, 4 | idx 3 (5) | 9 > 5, swap | `[3,5,4,9,6,7,8]` |
| 2 | 3 | 7, 8 | none | stop | `[3,5,4,9,6,7,8]` |

</details>

### 🗂 Hash Table — Slots, Probes, Tombstones

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#8b5cf6'
    primaryTextColor: '#ffffff'
    lineColor: '#f093fb'
---
flowchart LR
    S(["▶ insert key"]) --> L{"(used+1)×2<br/>&gt; cap?"}
    L -->|yes| R["♻️ rehash ×2<br/><i>state-1 only</i>"]
    R --> H
    L -->|no| H["i = hash(key)"]
    H --> P{"state[i]?"}
    P -->|"0 Empty"| PUT["✅ store<br/>state=1"]
    P -->|"2 Deleted"| REUSE["♻️ reuse tombstone"]
    P -->|"1 Occupied"| K{"same key?"}
    K -->|yes| UPD["🔁 overwrite"]
    K -->|no| NEXT["i = (i+1) % cap"]
    NEXT --> P

    style PUT fill:#10b981,color:#fff,stroke:#047857,stroke-width:2px
    style REUSE fill:#f59e0b,color:#fff,stroke:#d97706,stroke-width:2px
    style UPD fill:#3b82f6,color:#fff,stroke:#1e40af,stroke-width:2px
    style R fill:#8b5cf6,color:#fff,stroke:#6d28d9,stroke-width:2px
```

<details>
<summary><b>📊 Step-by-step dry run</b></summary>

**Initial capacity 16 · hash(k) = ((k % 16) + 16) % 16**

<table>
<thead>
<tr><th>slot</th><th>0</th><th>1</th><th>2</th><th>3</th><th>4</th><th>...</th><th>15</th></tr>
</thead>
<tbody>
<tr><td>state</td><td align="center">0</td><td align="center">1</td><td align="center">2</td><td align="center">1</td><td align="center">0</td><td align="center">...</td><td align="center">0</td></tr>
<tr><td>key</td><td align="center">—</td><td align="center">2001</td><td align="center">2017</td><td align="center">2033</td><td align="center">—</td><td align="center">...</td><td align="center">—</td></tr>
</tbody>
</table>

| # | Operation | Probe | Result |
|--:|---|---|---|
| 1 | `insert(2001)` | slot 1 empty | ✅ slot 1 |
| 2 | `insert(2017)` | slot 1 → 2 empty | ✅ slot 2 |
| 3 | `insert(2033)` | slot 1 → 2 → 3 empty | ✅ slot 3 |
| 4 | `remove(2017)` | slot 1 → 2 match | ⚠️ state=2 |
| 5 | `find(2033)` | slot 1 → 2 **tomb, keep** → 3 | ✅ found |
| 6 | `find(2049)` | slot 1 → 2 → 3 → 4 empty | ❌ not found |

**Why tombstones?** Without them, step 5 would stop at slot 2 and wrongly fail.

</details>

### 📏 Dijkstra — Warehouse → Airport (17 km)

<details>
<summary><b>🔍 Full dry run</b></summary>

| Step | Pop (d, v) | Relaxations | Notes |
|--:|---|---|---|
| 1 | (0, Warehouse) | CC=5, IA=4, Hosp=8, Port=7 | source settled |
| 2 | (4, IndArea) | Resid=10 | |
| 3 | (5, CityCenter) | Univ=11, Rail=8, Mkt=7 | Hosp 9>8 rejected |
| 4 | (7, Port) | none | ties with Mkt |
| 5 | (7, Mkt) | Stad=11, Bus=12 | |
| 6 | (8, Hosp) | Resid 11>10 rejected | |
| 7 | (8, Rail) | **Airport=17** | prev[Airport]=Rail |
| 8 | (10, Resid) | Bus 12 not better | |
| 9 | (11, Univ) | Air 18>17 rejected | |
| 10 | (11, Stad) | Air 17 not better | |
| 11 | (12, Bus) | none | |
| 12 | (17, Airport) | — | ✅ settled |

**Optimal path:** `Warehouse → City Center → Railway Station → Airport` = 5+3+9 = **17 km**

**Full distances from Warehouse:**

| Destination | Distance |
|---|---:|
| Industrial Area | 4 km |
| City Center | 5 km |
| Port | 7 km |
| Market | 7 km |
| Hospital | 8 km |
| Railway Station | 8 km |
| Residential Area | 10 km |
| University | 11 km |
| Stadium | 11 km |
| Bus Terminal | 12 km |
| **Airport** | **17 km** |

</details>

### 🌐 Prim's MST — Total 41 km

<details>
<summary><b>🔍 Full dry run</b></summary>

| Step | Edge | Weight | Total | Visited |
|--:|---|:--:|:--:|:--:|
| 1 | Warehouse — Industrial Area | 4 | 4 | 2 |
| 2 | Industrial Area — Port | 3 | 7 | 3 |
| 3 | Warehouse — City Center | 5 | 12 | 4 |
| 4 | City Center — Market | 2 | 14 | 5 |
| 5 | City Center — Railway Station | 3 | 17 | 6 |
| 6 | City Center — Hospital | 4 | 21 | 7 |
| 7 | Hospital — Residential Area | 3 | 24 | 8 |
| 8 | Residential Area — Bus Terminal | 2 | 26 | 9 |
| 9 | Market — Stadium | 4 | 30 | 10 |
| 10 | Stadium — University | 5 | 35 | 11 |
| 11 | Stadium — Airport | 6 | **41** | 12 |

11 edges for 12 vertices → **41 km** vs 98 km total → **57 km saved** ✓

</details>

---

## 🏙 City Road Network

### 🌐 Full Weighted Undirected Graph · 12 Nodes · 20 Edges · 98 km

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#667eea'
    primaryTextColor: '#ffffff'
    lineColor: '#f093fb'
---
graph LR
    W(("🏭<br/>Warehouse"))
    CC(("🏙️<br/>City Center"))
    UNI(("🎓<br/>University"))
    HOS(("🏥<br/>Hospital"))
    AIR(("✈️<br/>Airport"))
    RS(("🚉<br/>Railway"))
    IA(("🏗️<br/>Industrial"))
    RA(("🏘️<br/>Residential"))
    MKT(("🛒<br/>Market"))
    STD(("🏟️<br/>Stadium"))
    BT(("🚌<br/>Bus Term"))
    PRT(("⚓<br/>Port"))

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

    style W fill:#8b5cf6,color:#fff,stroke:#5d1a9e,stroke-width:4px
    style CC fill:#3b82f6,color:#fff,stroke:#1e40af,stroke-width:4px
    style AIR fill:#f97316,color:#fff,stroke:#c2410c,stroke-width:4px
    style PRT fill:#ef4444,color:#fff,stroke:#b91c1c,stroke-width:4px
```

### 🌲 Minimum Spanning Tree — 41 km · 11 Edges

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#10b981'
    primaryTextColor: '#ffffff'
    lineColor: '#34d399'
---
graph LR
    W(("🏭 Warehouse"))
    IA(("🏗️ Industrial"))
    PRT(("⚓ Port"))
    CC(("🏙️ City Center"))
    MKT(("🛒 Market"))
    RS(("🚉 Railway"))
    HOS(("🏥 Hospital"))
    RA(("🏘️ Residential"))
    BT(("🚌 Bus"))
    STD(("🏟️ Stadium"))
    UNI(("🎓 University"))
    AIR(("✈️ Airport"))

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

    style W fill:#8b5cf6,color:#fff,stroke:#5d1a9e,stroke-width:3px
    style STD fill:#10b981,color:#fff,stroke:#047857,stroke-width:4px
    style AIR fill:#f97316,color:#fff,stroke:#c2410c,stroke-width:3px
```

### 📋 Complete 20-Road Table

| # | 🛣️ Road | km | # | 🛣️ Road | km |
|--:|---|:--:|--:|---|:--:|
| 1 | Warehouse — City Center | 5 | 11 | Hospital — Residential | 3 |
| 2 | Warehouse — Industrial | 4 | 12 | Airport — Railway | 9 |
| 3 | Warehouse — Hospital | 8 | 13 | Airport — Stadium | 6 |
| 4 | Warehouse — Port | 7 | 14 | Railway — Residential | 5 |
| 5 | City Center — University | 6 | 15 | Railway — Bus Term | 4 |
| 6 | City Center — Railway | 3 | 16 | Industrial — Residential | 6 |
| 7 | City Center — Hospital | 4 | 17 | Industrial — Port | 3 |
| 8 | City Center — Market | 2 | 18 | Residential — Bus Term | 2 |
| 9 | University — Airport | 7 | 19 | Market — Stadium | 4 |
| 10 | University — Stadium | 5 | 20 | Market — Bus Term | 5 |

> 💰 **Total raw road length = 98 km** · **MST = 41 km** · **Saved = 57 km**

### 📊 Adjacency List vs Matrix

| Aspect | 📋 Adjacency List | 📊 Adjacency Matrix |
|---|---|---|
| Space | O(V + E) | O(V²) |
| Edge exists? | O(degree) | **O(1)** ✓ |
| Iterate neighbours | **O(degree)** ✓ | O(V) |
| Best for | Sparse · BFS/Dijkstra/Prim | Dense · display |
| This project (V=12, E=20) | 40 list nodes | 144 cells |

---

## ⚔️ BST vs AVL Performance Showdown

> 📌 Tracking IDs **2001 → 2100** arrive in **strictly ascending order** — the worst possible input for an unbalanced BST.

<table>
<tr>
<td width="50%" align="center">

### ❌ **Unbalanced BST — Height 99**

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#dc2626'
    primaryTextColor: '#ffffff'
    lineColor: '#b91c1c'
---
flowchart TB
    B1["2001"]:::red --> B2["2002"]:::red
    B2 --> B3["2003"]:::red
    B3 --> B4["2004"]:::red
    B4 --> B5["...<br/>94 more"]:::red
    B5 --> B6["2100"]:::red
    classDef red fill:#ef4444,color:#fff,stroke:#991b1b,stroke-width:2px
```

</td>
<td width="50%" align="center">

### ✅ **Balanced AVL — Height 6**

```mermaid
---
config:
  theme: dark
  themeVariables:
    primaryColor: '#10b981'
    primaryTextColor: '#ffffff'
    lineColor: '#047857'
---
flowchart TB
    A1["2064"]:::green --> A2["2032"]:::green
    A1 --> A3["2096"]:::green
    A2 --> A4["2016"]:::green
    A2 --> A5["2048"]:::green
    A4 --> A6["2008"]:::green
    A4 --> A7["2024"]:::green
    A5 --> A8["2040"]:::green
    A5 --> A9["2056"]:::green
    classDef green fill:#10b981,color:#fff,stroke:#047857,stroke-width:2px
```

</td>
</tr>
</table>

### 📊 Head-to-Head Comparison

| 📊 Metric | 🌲 BST | ⚖️ AVL | 🏆 Verdict |
|---|:---:|:---:|---|
| Nodes | 100 | 100 | equal |
| **Height** | **99** | **6** | 🏆 AVL ≈ 16.5× shallower |
| Worst search nodes | 100 | ≤ 7 | 🏆 AVL |
| Shape | chain | balanced | 🏆 AVL |
| Insert rotations | 0 | ≥ 1 each | trade-off |

> [!NOTE]
> **💡 Live demo:** Menu option 16 computes this from real data — inserts 100 sorted parcels into both trees, then prints heights.

---

## ⏱ Time & Space Complexity Matrix

| 🏗️ Structure | ⚙️ Operation | 📊 Avg | ⚠️ Worst | 💾 Space |
|---|---|:---:|:---:|:---:|
| `LinkedList` | insertEnd/Front · removeFront | 🟢 O(1) | O(1) | O(n) |
| `LinkedList` | removeLast | 🟡 O(n) | O(n) | — |
| `Queue` | enqueue/dequeue/peek/enqFront | 🟢 O(1) | O(1) | O(n) |
| `Stack` | push/pop/peek | 🟢 O(1) | O(1) | O(n) |
| `BST` | insert/search | 🟢 O(log n) | 🔴 O(n) | O(n) |
| `AVL_TREE` | insert/search | 🟢 O(log n) | 🟢 O(log n) | O(n) |
| `UrgentHeap` | insert · extractTop | 🟢 O(log n) | O(log n) | O(n) |
| `DistHeap` | insert · extractMin | 🟢 O(log n) | O(log n) | O(n) |
| `ParcelHashTable` | insert/find/remove | 🟢 O(1) | 🟡 O(n) | O(capacity) |
| `Graph` | BFS/DFS | 🟢 O(V+E) | O(V+E) | O(V) |
| `Graph` | Dijkstra (lazy) | 🟢 O(E log V) | O(E log V) | O(V+E) |
| `Graph` | Prim (lazy) | 🟢 O(E log V) | O(E log V) | O(V+E) |

---

## 🎛 18-Option Menu Feature Map

| # | 🎯 Menu Option | 🏗️ Structures / Algorithms | ⚡ Complexity |
|--:|---|---|---|
| 1 | 👤 Register Customer | `LinkedList<customer>` | O(n) dup |
| 2 | 📦 Register Parcel | `HashTable` + `BST` + `AVL` | O(1)+O(log n) |
| 3 | 🔍 Search Parcel | `ParcelHashTable::find` | 🟢 **O(1)** |
| 4 | 🚚 Add Normal Request | `Queue::enqueue` | O(1) |
| 5 | 🔥 Add Urgent Request | `UrgentHeap::insert` | O(log n) |
| 6 | ⚙️ Process Next Delivery | Heap extract **or** Queue dequeue | O(log n)/O(1) |
| 7 | ✅ Mark Delivered | hash lookup + `Stack::push` | O(1) |
| 8 | ↩️ Undo Last | `Stack::pop` + reverse restore | O(1)/O(log n) |
| 9 | 📋 Display Pending | heap scan + queue walk | O(n) |
| 10 | 📄 Display Parcels | master list traversal | O(n) |
| 11 | 🗺️ Display Network | `Graph` submenu | varies |
| 12 | 🌊 BFS Traversal | `Graph::bfs` + `Queue<int>` | O(V+E) |
| 13 | 🌲 DFS Traversal | `Graph::dfs` + `Stack<int>` | O(V+E) |
| 14 | 📍 Shortest Route | Dijkstra + `DistHeap` | O(E log V) |
| 15 | 🌐 MST | Prim + `DistHeap` | O(E log V) |
| 16 | ⚔️ BST vs AVL | height comparison | O(1) |
| 17 | 📊 System Stats | aggregate counts | O(1)–O(n) |
| 18 | 🚪 Exit | `saveAll()` + destructors | O(n) |

> **Option 11 submenu:** 1. Add Location · 2. Add Road · 3. Display Adjacency List · 4. Display Adjacency Matrix · 5. Load From File · 6. Back
>
> **Options 12 & 13** accept optional destination → reports `isReachable`.

### 🛡️ Input Validation

| Input | Rule | On Failure |
|---|---|---|
| Menu choice | Integer 1–18 (submenu 1–6) | Re-prompt; never crash |
| Customer ID | Positive, not registered | Reject |
| Tracking ID | Positive, not in hash table | Reject |
| Parcel's customer ID | Must exist | Reject |
| Source / destination | Must match network location | Reject |
| Weight | Numeric, positive | Re-prompt |
| Priority | 1 (normal) or 2 (urgent) | Re-prompt |
| Road weight | Positive integer km | Reject |
| Road endpoints | Both must exist | Reject |
| Free text | `clean()` replaces `\|` with `-` | No file corruption |
| Empty state | Checked before acting | Info message |

---

## 📁 Project Directory & File Formats

```text
Final_Project_DSA_Route-Wise_BCS-3C/
│
├── 📄 Final_Project_DSA_Route-Wise_BCS-3C.sln
├── 📄 Final_Project_DSA_Route-Wise_BCS-3C.vcxproj
│
├── 🚀 main.cpp                   ← entry point
├── 🖥️ interface.h / .cpp         ← menus · validation
├── 🧠 RouteWiseSystem.h / .cpp   ← orchestrator · file I/O
│
├── 👤 customer.h / .cpp          ← customer record
├── 📦 parcel.h / .cpp            ← Parcel record
├── 📝 operation.h                ← undo record
│
├── 📦 linked_list.h              ← LinkedList<T>
├── 🚚 queue.h                    ← Queue<T>
├── ↩️ stack.h                    ← Stack<T>
├── 🌲 BST.h                      ← BST<T>
├── ⚖️ AVL.h                      ← AVL_TREE<T>
├── 🔥 PriorityQueue.h / .cpp     ← UrgentHeap (max)
├── 📏 DistHeap.h / .cpp          ← DistHeap (min)
├── 🗂️ HashTable.h / .cpp         ← ParcelHashTable
├── 🗺️ Graph.h / .cpp             ← Graph
│
├── 💾 customers.txt              ◆ 20 customers
├── 💾 parcels.txt                ◆ 100 parcels
├── 💾 network.txt                ◆ 12 locations · 20 roads
│
├── 📁 screenshots/
│   ├── 🖼️ main_menu.png
│   ├── 🖼️ parcel_lookup.png
│   ├── 🖼️ priority_dispatch.png
│   ├── 🖼️ shortest_route.png
│   ├── 🖼️ mst_network.png
│   └── 🖼️ bst_avl_comparison.png
│
└── 📄 README.md
```

### 📄 Pipe-Delimited Formats

| 📁 File | 📝 Record Format | 🔢 Records | 💡 Example |
|---|---|:--:|---|
| `customers.txt` | `id\|name\|phone\|address` | 20 | `1\|Ali Raza\|0300-1234567\|Satyana Road` |
| `parcels.txt` | `tid\|cid\|source\|destination\|weight\|priority\|state` | 100 | `2005\|5\|Warehouse\|Railway Station\|4.2\|2\|Y` |
| `network.txt` | locations + weighted roads | 12/20 | `Warehouse - City Center : 5 km` |

### 📊 Parcel State Codes

| Code | Status | Loaded Into |
|:---:|---|---|
| `N` | 🆕 Registered | master list + indexes |
| `Y` | ⏳ Pending | normal queue (P1) or urgent heap (P2) |
| `P` | ⚙️ Processing | master list + indexes |
| `D` | ✅ Delivered | delivery history |

<details>
<summary><b>🔧 Parser rules</b></summary>

| Helper | Rule |
|---|---|
| `trim()` | Strips leading/trailing whitespace |
| `splitLine()` | Splits record on `\|` |
| `toInt()` / `toFloat()` | Conversion without exceptions |
| `clean()` | Replaces `\|` with `-` in user text |
| Malformed lines | Skipped, no crash |
| Load order | customers → network → parcels |
| `saveAll()` | Rewrites all 3 files on exit |

</details>

---

## 🛠 Compilation & Execution

<table>
<tr>
<td width="50%">

### 🅰️ **Option A — VS Code + MinGW g++**

```bash
g++ -std=c++11 \
  main.cpp \
  customer.cpp \
  DistHeap.cpp \
  Graph.cpp \
  HashTable.cpp \
  interface.cpp \
  parcel.cpp \
  PriorityQueue.cpp \
  RouteWiseSystem.cpp \
  -o RouteWise.exe
```

```powershell
.\RouteWise.exe
```

</td>
<td width="50%">

### 🅱️ **Option B — Visual Studio**

1. Open **`Final_Project_DSA_Route-Wise_BCS-3C.sln`**
2. Choose **Debug** or **Release**
3. Select platform **x86 / x64**
4. Press **`Ctrl + F5`** (Start Without Debugging)

> 📂 Run from folder containing `customers.txt`, `parcels.txt`, `network.txt`

</td>
</tr>
</table>

### 🩺 Troubleshooting

| ⚠️ Symptom | 🔧 Fix |
|---|---|
| `conio.h: No such file` | Windows-only project |
| `undefined reference to ...` | Missing `.cpp` in compile command |
| `use of deleted function` | Pass by ref/pointer — copying forbidden |
| Program starts empty | `cd` into project folder |
| Window closes immediately | Run from terminal or Ctrl+F5 |
| `nullptr was not declared` | Add `-std=c++11` |

---

## 🖼 Screenshots Gallery & Console Previews

<table>
<tr>
<td align="center" width="50%">

**🎛️ Main Menu**

<img src="screenshots/main_menu.png" width="440" alt="Main Menu"/>

</td>
<td align="center" width="50%">

**🔍 Parcel Lookup**

<img src="screenshots/parcel_lookup.png" width="440" alt="Parcel Lookup"/>

</td>
</tr>
<tr>
<td align="center" width="50%">

**🔥 Priority Dispatch**

<img src="screenshots/priority_dispatch.png" width="440" alt="Priority Dispatch"/>

</td>
<td align="center" width="50%">

**📍 Shortest Route**

<img src="screenshots/shortest_route.png" width="440" alt="Shortest Route"/>

</td>
</tr>
<tr>
<td align="center" width="50%">

**🌐 MST Network**

<img src="screenshots/mst_network.png" width="440" alt="MST Network"/>

</td>
<td align="center" width="50%">

**⚔️ BST vs AVL**

<img src="screenshots/bst_avl_comparison.png" width="440" alt="BST vs AVL"/>

</td>
</tr>
</table>

<details>
<summary><b>🖥️ Console preview — Shortest route (Option 14)</b></summary>

```text
Source      : Warehouse
Destination : Airport

Shortest route:
  Warehouse -> City Center -> Railway Station -> Airport
Total distance: 17 km
```

</details>

<details>
<summary><b>🖥️ Console preview — MST (Option 15)</b></summary>

```text
Minimum Spanning Tree (Prim)
  Warehouse        - Industrial Area     4 km
  Industrial Area  - Port                3 km
  Warehouse        - City Center         5 km
  City Center      - Market              2 km
  City Center      - Railway Station     3 km
  City Center      - Hospital            4 km
  Hospital         - Residential Area    3 km
  Residential Area - Bus Terminal        2 km
  Market           - Stadium             4 km
  Stadium          - University          5 km
  Stadium          - Airport             6 km
Total network cost : 41 km
All roads          : 98 km
Saved              : 57 km
```

</details>

<details>
<summary><b>🖥️ Console preview — BST vs AVL (Option 16)</b></summary>

```text
Nodes inserted (both trees) : 100
BST height                  : 99
AVL height                  : 6
AVL is ~16.5x shallower than the BST on sorted input.
```

</details>

---

## ✅ Test Cases & Verification Matrix

| ID | 🧪 Area | 📋 Scenario | ✅ Expected |
|---|---|---|---|
| T01 | Startup | Launch with 3 sample files | 20 c · 100 p · 12 loc · 20 roads |
| T02 | Customers | Duplicate ID | Rejected |
| T03 | Parcels | Non-existent customer | Rejected |
| T04 | Parcels | Unknown source/dest | Rejected |
| T05 | Validation | Letters at menu | Re-prompt |
| T06 | Validation | Priority = 3 | Re-prompt |
| T07 | Hash | Search 2005 | Instant details |
| T08 | Hash | Search 9999 | "Not found" |
| T09 | Dispatch | 1 normal + 1 urgent | Urgent first |
| T10 | Dispatch | 2 urgent equal priority | Earlier arrival first |
| T11 | Dispatch | Empty state | Info message |
| T12 | Undo | Process normal → Undo | Front of queue |
| T13 | Undo | Process urgent → Undo | Back to heap top |
| T14 | Undo | Deliver → Undo | Back to Processing |
| T15 | Undo | Empty stack | Info message |
| T16 | Rehash | 100 parcels | 16→32→64→128→256 |
| T17 | Tombstone | Remove mid-chain, find later | Still found |
| T18 | BST vs AVL | Opt 16 | BST 99, AVL 6 |
| T19 | Dijkstra | W → Airport | 17 km |
| T20 | Dijkstra | W → University | 11 km |
| T21 | Dijkstra | W → Bus Terminal | 12 km |
| T22 | MST | Opt 15 | 11 edges, 41 km |
| T23 | Disconnected | Isolated node + BFS | Not visited |
| T24 | Disconnected | Shortest to isolated | "No route" |
| T25 | Disconnected | MST after isolated | Forest: 41+vertex |
| T26 | Network | Unknown endpoint | Rejected |
| T27 | Persistence | Process→exit→relaunch | State preserved |
| T28 | Parser | `a\|b` as name | Stored as `a-b` |
| T29 | Memory | Exit normally | All freed once |

---

## 🎤 Viva Q&A

<details>
<summary><b>Q1 · Why delete copy ctor/assign in every dynamic class?</b></summary>

Compiler-generated copy = **shallow pointer copy** → two objects own same block → both destructors free it → **double free**.

`= delete` turns runtime crash into **compile-time error** (Rule of Three enforced).
</details>

<details>
<summary><b>Q2 · Who owns each <code>Parcel*</code>?</b></summary>

`parcels` LinkedList is the **sole owner**. HashTable, BST, AVL, queues, heaps, history all **borrow**. `~RouteWiseSystem()` deletes each parcel exactly once.
</details>

<details>
<summary><b>Q3 · Why hash table for parcel lookup instead of AVL?</b></summary>

Hash = **O(1)** avg vs AVL **O(log n)**. AVL still useful for ordered traversal and worst-case guarantee. Also the BST-comparison subject.
</details>

<details>
<summary><b>Q4 · Why tombstones?</b></summary>

Linear probing: a key may sit past a chain. Setting deleted slot to `Empty` ends probes early → later keys unreachable.

Tombstone (`state=2`) = "keep probing" for find, "reusable" for insert.
</details>

<details>
<summary><b>Q5 · Rehash trigger and cleanup?</b></summary>

`(used + 1) * 2 > capacity` → load factor passes 50%.

`used` counts occupied **and** deleted slots, so tombstones also push rehash. `rehash()` re-inserts only occupied slots, discarding tombstones.
</details>

<details>
<summary><b>Q6 · Why BST 99 vs AVL 6?</b></summary>

Keys 2001–2100 inserted ascending → each new key right of previous → 100-node chain, **height 99**.

AVL rotates whenever `|BF| = 2` → height ≤ 1.44 log₂n → for n=100 → **6**.
</details>

<details>
<summary><b>Q7 · Four AVL rotations?</b></summary>

- **LL** → `rotateRight(node)`
- **RR** → `rotateLeft(node)`
- **LR** → `rotateLeft(left child)` + `rotateRight(node)`
- **RL** → `rotateRight(right child)` + `rotateLeft(node)`

Selected by node's BF sign + heavy child's BF sign.
</details>

<details>
<summary><b>Q8 · Urgent heap ordering + arrivalOrder?</b></summary>

`higher(a,b)`: priority desc, tie → smaller `arrivalOrder`.

Binary heaps **aren't stable** → without tie-breaker equal-priority parcels could dispatch out of arrival order.
</details>

<details>
<summary><b>Q9 · Why enqueueFront on queue?</b></summary>

Undoing `PROCESS` must restore to **FRONT**. Standard `enqueue` puts to **REAR** → silently changes FIFO order.

`enqueueFront` makes undo **lossless**.
</details>

<details>
<summary><b>Q10 · Why lazy deletion in Dijkstra instead of decrease-key?</b></summary>

`DistHeap` is a plain binary heap, no index map → decrease-key costs **O(n)** to locate entry.

Lazy: push duplicate `(dist, vertex)`; skip stale when popped (`d > dist[v]`). Keeps **O(log n)** per op, **O(E log V)** total.
</details>

<details>
<summary><b>Q11 · Prim's guarantee + result?</b></summary>

**Cut property:** cheapest crossing edge belongs to some MST.

Result: **11 edges, 41 km** vs 98 km total → **57 km saved** ✓

Disconnected → restarts from unvisited → **spanning forest**.
</details>

<details>
<summary><b>Q12 · Adjacency list vs matrix?</b></summary>

- **List:** O(V+E) space, O(degree) neighbour iteration → ideal for **BFS/DFS/Dijkstra/Prim**
- **Matrix:** O(V²) space, O(1) edge-exists check → great for **display/dense**

Store **both** → demonstrate each representation.
</details>

---

## 👥 Team & Contributions

| 👤 Member | 🔢 Roll No. | 📊 Share | 📁 Files |
|---|---|:--:|---|
| **M Sameer** | `25F-0657` | **50%** | `AVL.h` · `BST.h` · `linked_list.h` · `stack.h` · `DistHeap.h/.cpp` · `interface.h/.cpp` · `main.cpp` · `RouteWiseSystem` (BST/AVL, Undo, History) · `README.md` |
| **M Abd-ur-Rehman** | `25F-0528` | **50%** | `Graph.h/.cpp` · `HashTable.h/.cpp` · `PriorityQueue.h/.cpp` · `queue.h` · `customer.h/.cpp` · `parcel.h/.cpp` · `operation.h` · `RouteWiseSystem` (Graph/MST, Hash, Queue, Heap, File I/O) · datasets |

**📚 Course:** CL2001 — Data Structures Lab (Fall 2026) · **🎓 Section:** BCS-3C
**🏛 University:** National University of Computer and Emerging Sciences (FAST-NUCES), Chiniot-Faisalabad Campus

---

## 🗺 Checklist · Limitations · Roadmap

### ✅ Implementation Checklist

- [x] 10 custom ADTs · zero STL containers
- [x] Destructors + deleted copy on every dynamic class
- [x] Normal FIFO queue + urgent priority heap (stable tie-break)
- [x] Lossless undo for PROCESS / PROCESS_URGENT / DELIVER
- [x] Hash table: linear probing · tombstones · auto-rehash
- [x] BST vs AVL comparison (height 99 vs 6)
- [x] Graph with adj list + matrix · BFS · DFS · reachability
- [x] Dijkstra shortest path with lazy deletion
- [x] Prim MST with spanning-forest support
- [x] Pipe-delimited persistence · auto-load · auto-save
- [x] 18-option validated console menu

### ⚠️ Known Limitations

> [!WARNING]
> - **Windows-only** because of `<conio.h>` (`_getch()`) and `system("cls")`
> - `LinkedList::removeLast` is O(n) (singly linked)
> - `BST` intentionally unbalanced — teaching baseline
> - `DistHeap` has no decrease-key — lazy deletion strategy
> - Roads are undirected, single integer weight, no traffic
> - Plain text files, no concurrency control

### 🚀 Future Roadmap

| Priority | Idea | Benefit |
|:---:|---|---|
| High | Portable console layer (drop `conio.h`) | Linux/macOS support |
| High | Unit-test harness per ADT | Regression safety |
| Medium | Doubly linked list (O(1) `removeLast`) | Faster tail removal |
| Medium | Indexed heap with decrease-key | Fewer stale entries |
| Medium | Multi-stop route planning (TSP heuristics) | Real batching |
| Low | A* search with heuristic | Faster routing |
| Low | Binary file format or SQLite | Larger datasets |

---

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=gradient&customColorList=6,11,20,30&height=140&section=footer&text=RouteWise&fontSize=48&fontColor=ffffff&animation=twinkling&desc=CL2001%20%7C%20BCS-3C%20%7C%20Fall%202026%20%7C%20FAST-NUCES%20CFD&descAlignY=75&descSize=16" width="100%"/>

### 🌟 **RouteWise — Smart Delivery & Route Optimization System**

**CL2001 Data Structures Lab · Fall 2026 · BCS-3C**

**FAST-NUCES · Chiniot-Faisalabad Campus**

*Built with C++11 · ZERO STL · Pure pointers · Complete from scratch*

[![C++](https://img.shields.io/badge/Made_with-C%2B%2B11-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![No STL](https://img.shields.io/badge/STL_Containers-0-success?style=for-the-badge)](https://github.com/)
[![Stars](https://img.shields.io/badge/⭐_Star_This_Repo-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/)
[![Fork](https://img.shields.io/badge/🍴_Fork-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/)

⭐ If this project helped you study data structures, consider starring the repo!

</div>
