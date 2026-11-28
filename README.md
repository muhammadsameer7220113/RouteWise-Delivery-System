<div align="center">

```text
                                                                  ____   ___  _   _ _____ _______        _____ ____  _____
                                                                 |  _ \ / _ \| | | |_   _| ____\ \      / /_ _/ ___|| ____|
                                                                 | |_) | | | | | | | | | |  _|  \ \ /\ / / | |\___ \|  _|
                                                                 |  _ <| |_| | |_| | | | | |___  \ V  V /  | | ___) | |___
                                                                 |_| \_\\___/ \___/  |_| |_____|  \_/\_/  |___|____/|_____|
```

<a href="https://github.com/"><img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=22&duration=3000&pause=900&color=00D1B2&center=true&vCenter=true&width=860&lines=Smart+Delivery+and+Route+Optimization+System;10+Custom+ADTs+%7C+0+STL+Containers;Dijkstra+%2B+Prim+MST+%2B+AVL+%2B+Hash+Table+%2B+Heaps;CL2001+Data+Structures+Lab+%E2%80%94+FAST-NUCES+CFD" alt="RouteWise typing header" /></a>

<br/>

![C++11](https://img.shields.io/badge/C%2B%2B-11-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Windows_Console-0078D6?style=for-the-badge&logo=windows&logoColor=white)
![STL](https://img.shields.io/badge/STL_Containers-ZERO-success?style=for-the-badge)
![ADTs](https://img.shields.io/badge/Custom_ADTs-10-blueviolet?style=for-the-badge)
![Course](https://img.shields.io/badge/Course-CL2001_DS_Lab-orange?style=for-the-badge)
![Section](https://img.shields.io/badge/Section-BCS--3C-informational?style=for-the-badge)
![Semester](https://img.shields.io/badge/Fall-2026-red?style=for-the-badge)
![Memory](https://img.shields.io/badge/Copy_Ctor-deleted-critical?style=for-the-badge)

### **RouteWise — Smart Delivery and Route Optimization System**

*Every container, every queue, every heap, every graph — written from scratch.*

**FAST-NUCES · Chiniot-Faisalabad Campus**

<br/>

<table>
<tr>
<td align="center"><h2>10</h2><sub>Custom ADTs</sub></td>
<td align="center"><h2>0</h2><sub>STL Containers</sub></td>
<td align="center"><h2>18</h2><sub>Menu Options</sub></td>
<td align="center"><h2>100</h2><sub>Parcels</sub></td>
</tr>
<tr>
<td align="center"><h2>12</h2><sub>Locations</sub></td>
<td align="center"><h2>20</h2><sub>Roads</sub></td>
<td align="center"><h2>41 km</h2><sub>MST Cost (of 98 km)</sub></td>
<td align="center"><h2>99 vs 6</h2><sub>BST vs AVL Height</sub></td>
</tr>
</table>

<br/>

[Executive Summary](#-executive-summary) ·
[Architecture](#-system-architecture) ·
[UML](#-uml-class--memory-ownership) ·
[Workflows](#-interactive-workflows) ·
[API](#-complete-api-reference) ·
[Algorithms](#-algorithm-deep-dives--dry-runs) ·
[Network](#-city-road-network-visualizations) ·
[BST vs AVL](#-bst-vs-avl-performance-showdown) ·
[Complexity](#-time--space-complexity-matrix) ·
[Menu](#-18-option-menu-feature-map--input-validation) ·
[Files](#-project-directory--data-file-format) ·
[Build](#-compilation-execution--troubleshooting) ·
[Screenshots](#-screenshots-gallery--console-previews) ·
[Tests](#-test-cases--verification-matrix) ·
[Viva](#-viva--technical-interview-qa) ·
[Team](#-team--contributions)

</div>

---

## 📑 Table of Contents

1. [Executive Summary, Problem Statement & Lab Alignment](#-executive-summary)
2. [System Architecture](#-system-architecture)
3. [UML Class & Memory Ownership](#-uml-class--memory-ownership)
4. [Interactive Workflows](#-interactive-workflows)
5. [Complete API Reference](#-complete-api-reference)
6. [Algorithm Deep Dives & Dry Runs](#-algorithm-deep-dives--dry-runs)
7. [City Road Network Visualizations](#-city-road-network-visualizations)
8. [BST vs AVL Performance Showdown](#-bst-vs-avl-performance-showdown)
9. [Time & Space Complexity Matrix](#-time--space-complexity-matrix)
10. [18-Option Menu Feature Map & Input Validation](#-18-option-menu-feature-map--input-validation)
11. [Project Directory & Data File Format](#-project-directory--data-file-format)
12. [Compilation, Execution & Troubleshooting](#-compilation-execution--troubleshooting)
13. [Screenshots Gallery & Console Previews](#-screenshots-gallery--console-previews)
14. [Test Cases & Verification Matrix](#-test-cases--verification-matrix)
15. [Viva & Technical Interview Q&A](#-viva--technical-interview-qa)
16. [Team & Contributions](#-team--contributions)
17. [Checklist, Limitations & Roadmap](#-implementation-checklist-known-limitations--roadmap)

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
flowchart TB
    subgraph T1["Tier 1 - Presentation"]
        MAIN["main.cpp - program entry"]
        UI["interface.h / interface.cpp - menus, input validation, console UI"]
    end
    subgraph T2["Tier 2 - Orchestration"]
        RWS["RouteWiseSystem - owns all structures, file IO, business rules"]
    end
    subgraph T3["Tier 3 - Data Structures"]
        LL["LinkedList"]
        QU["Queue"]
        ST["Stack"]
        BSTN["BST"]
        AVLN["AVL_TREE"]
        UH["UrgentHeap"]
        DH["DistHeap"]
        HT["ParcelHashTable"]
        GR["Graph"]
    end
    subgraph T4["Tier 4 - Domain Models and Storage"]
        CU["customer"]
        PA["Parcel"]
        OP["Operation"]
        F1["customers.txt"]
        F2["parcels.txt"]
        F3["network.txt"]
    end
    MAIN --> UI
    UI --> RWS
    RWS --> LL
    RWS --> QU
    RWS --> ST
    RWS --> BSTN
    RWS --> AVLN
    RWS --> UH
    RWS --> HT
    RWS --> GR
    GR --> DH
    GR --> LL
    GR --> QU
    GR --> ST
    LL --> PA
    HT --> PA
    UH --> PA
    ST --> OP
    LL --> CU
    RWS -->|loadCustomers| F1
    RWS -->|loadParcels| F2
    RWS -->|loadNetwork| F3
    RWS -->|saveAll| F1
    RWS -->|saveAll| F2
    RWS -->|saveAll| F3
```

### Layer Responsibilities

| Tier | Files | Responsibility | Must **not** do |
|---|---|---|---|
| **1 — Presentation** | `main.cpp`, `interface.h/.cpp` | Draw menus, read and validate keyboard input (`_getch()`, `system("cls")`), print results | Touch containers directly or apply business rules |
| **2 — Orchestration** | `RouteWiseSystem.h/.cpp` | Own every structure, enforce workflow rules, parse/serialize files, free all `Parcel*` | Print menus |
| **3 — Data Structures** | `linked_list.h`, `queue.h`, `stack.h`, `BST.h`, `AVL.h`, `PriorityQueue.*`, `DistHeap.*`, `HashTable.*`, `Graph.*` | Pure, reusable ADT logic | Know anything about menus or files (except `Graph::saveTo`) |
| **4 — Models & Storage** | `customer.*`, `parcel.*`, `operation.h`, `*.txt` | Plain records and persisted data | Contain algorithms |

### Design Principles

- **One owner, many borrowers.** `Parcel` objects are heap-allocated once and owned by exactly one container; every other structure stores a non-owning `Parcel*` (see [ownership tree](#-uml-class--memory-ownership)).
- **Rule of Three, enforced the strict way.** Each dynamic class defines a destructor and marks copy constructor and copy assignment `= delete`, so a shallow copy that would cause a double-free simply does not compile.
- **Generic where it pays.** `LinkedList<T>`, `Queue<T>`, `Stack<T>`, `BST<T>`, `AVL_TREE<T>` are templates; heaps and the hash table are specialised for their payload.
- **Doubling growth.** Every array-backed structure grows geometrically, giving amortised O(1) appends.
- **Lossless undo.** `Queue::enqueueFront` exists *only* so an undone `PROCESS` can restore the parcel to the exact front of the normal queue.

> [!NOTE]
> Windows-only calls (`_getch()`, `system("cls")`) are confined to the presentation tier. Everything beneath it is portable standard C++11.

---

## 🧬 UML Class & Memory Ownership

```mermaid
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
        +isEmpty() bool
        +getSize() int
        +getHead() Node~T~*
    }
    class Queue~T~ {
        -Node~T~* front
        -Node~T~* rear
        -int size
        +enqueue(T) void
        +dequeue(T ref) bool
        +peek(T ref) bool
        +enqueueFront(T) void
    }
    class Stack~T~ {
        -Node~T~* top
        -int size
        +push(T) void
        +pop(T ref) bool
        +peek(T ref) bool
    }
    class BST~T~ {
        +insert(int, T) void
        +search(int) T
        +get_Height() int
        +inorder() void
        +get_Count() int
    }
    class AVL_TREE~T~ {
        -rotateRight() void
        -rotateLeft() void
        -DoublerotateRight() void
        -DoublerotateLeft() void
        -rebalance() void
        +insert(int, T) void
        +search(int) T
        +getHeight() int
        +getCount() int
    }
    class UrgentHeap {
        -Parcel** data
        -int size
        -int capacity
        +insert(Parcel*) void
        +extractTop(Parcel* ref) bool
        +peek(Parcel* ref) bool
    }
    class DistHeap {
        -HeapEntry* data
        -int size
        -int capacity
        +insert(int, int) void
        +extractMin(HeapEntry ref) bool
    }
    class ParcelHashTable {
        -Slot* table
        -int capacity
        -int count
        -int used
        +insert(int, Parcel*) void
        +find(int) Parcel*
        +remove(int) bool
    }
    class Graph {
        -string* names
        -LinkedList~Edge~* adjList
        -int** matrix
        -int vertexCount
        -int capacity
        +addLocation(string) int
        +addRoad(string, string, int) bool
        +bfs() void
        +dfs() void
        +shortestPath() void
        +minimumSpanningTree() void
        +saveTo(ofstream ref) void
    }
    class RouteWiseSystem {
        +loadCustomers() void
        +loadNetwork() void
        +loadParcels() void
        +saveAll() void
    }
    RouteWiseSystem "1" *-- "many" Parcel : OWNS and deletes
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
    Graph ..> Stack~T~ : DFS and path
    UrgentHeap o-- Parcel : borrows
    ParcelHashTable o-- Parcel : borrows
    Stack~T~ o-- Operation : stores
    Parcel ..> customer : customerID
```

### Heap Memory Ownership Tree

```text
RouteWiseSystem  (owner of the whole object graph)
│
├── customers ........ LinkedList<customer>        OWNS customer values (stored by value)
│
├── parcels .......... LinkedList<Parcel*>         ★ SOLE OWNER of every Parcel* ★
│        └── ~RouteWiseSystem(): walks the list and `delete`s each Parcel
│
├── parcelIndex ...... ParcelHashTable             BORROWS Parcel*   (O(1) lookup by tracking ID)
├── bstIndex ......... BST<Parcel*>                BORROWS Parcel*   (unbalanced baseline)
├── avlIndex ......... AVL_TREE<Parcel*>           BORROWS Parcel*   (balanced index)
├── normalQueue ...... Queue<Parcel*>              BORROWS Parcel*   (priority 1, FIFO)
├── urgentHeap ....... UrgentHeap                  BORROWS Parcel*   (priority 2, max-priority heap)
├── deliveryHistory .. LinkedList<Parcel*>         BORROWS Parcel*   (delivered parcels)
├── undoStack ........ Stack<Operation>            Stores plain-value Operation records (no pointers)
│
└── graph ............ Graph
         ├── names ........ string[]               OWNS (new[] / delete[])
         ├── adjList ...... LinkedList<Edge>[]     OWNS (new[] / delete[]), nodes owned by each list
         ├── matrix ....... int[][]                OWNS (row-by-row new[] / delete[])
         └── (temporary) DistHeap, Queue<int>, Stack<int> live only inside one algorithm call
```

> [!WARNING]
> **Never `delete` a `Parcel*` obtained from the hash table, BST, AVL tree, queue, heap or history.** Those are *borrowed* pointers. Only `RouteWiseSystem::~RouteWiseSystem()` frees parcels, exactly once, by walking the `parcels` list. The container names above describe each structure's *role*; the ownership rules are what matter.

### Dynamic Growth Table

| Structure | Initial capacity | Growth rule | Trigger | Backing store |
|---|---:|---|---|---|
| `UrgentHeap` | 16 | doubles via `grow()` | `size == capacity` on insert | `Parcel** data` |
| `DistHeap` | 8 | doubles via `grow()` | `size == capacity` on insert | `HeapEntry* data` |
| `ParcelHashTable` | 16 | `rehash(newCap)` (doubling) | `(used + 1) * 2 > capacity` (load > 50%) | `Slot* table` |
| `Graph` | 4 vertices | doubles via `grow()` | `vertexCount == capacity` on `addLocation` | `names`, `adjList`, `matrix` |
| `LinkedList`, `Queue`, `Stack`, `BST`, `AVL_TREE` | — | node-by-node (no capacity) | every insertion | individually `new`ed nodes |

For the shipped 100-parcel dataset, the hash table passes through capacities **16 → 32 → 64 → 128 → 256** (rehashes on the 9th, 17th, 33rd and 65th insertions), ending at capacity 256 with `count = 100`.

---
## 🔄 Interactive Workflows

### Parcel Lifecycle & Undo State Machine

```mermaid
stateDiagram-v2
    [*] --> Registered : Option 2 Register Parcel
    Registered --> Pending : Option 4 or 5 Add Delivery Request
    Pending --> Processing : Option 6 Process Next Delivery
    Processing --> Delivered : Option 7 Mark Parcel as Delivered
    Processing --> Pending : Option 8 Undo of PROCESS or PROCESS_URGENT
    Delivered --> Processing : Option 8 Undo of DELIVER
    Delivered --> [*]
    note right of Pending
        priority 1 waits in the normal queue
        priority 2 waits in the urgent heap
    end note
    note right of Processing
        previousStatus is saved in an Operation
        before every status change
    end note
```

| Status string | File code | Meaning | Parcel lives in |
|---|:---:|---|---|
| `Registered` | `N` | Created, no delivery request yet | master list + indexes only |
| `Pending` | `Y` | Waiting for dispatch | normal queue **or** urgent heap |
| `Processing` | `P` | Dispatched, on the road | master list + indexes |
| `Delivered` | `D` | Completed | delivery history |

### Dispatch, Delivery & Undo Sequence

```mermaid
sequenceDiagram
    autonumber
    actor Op as Operator
    participant UI as interface
    participant SYS as RouteWiseSystem
    participant UH as UrgentHeap
    participant NQ as Queue
    participant US as Stack of Operation
    participant HT as ParcelHashTable
    Op->>UI: Option 6 Process Next Delivery
    UI->>SYS: processNext()
    SYS->>UH: isEmpty()
    alt urgent heap not empty
        SYS->>UH: extractTop(p)
        SYS->>US: push(PROCESS_URGENT, previousStatus Pending)
    else only normal parcels remain
        SYS->>NQ: dequeue(p)
        SYS->>US: push(PROCESS, previousStatus Pending)
    end
    SYS->>HT: find(trackingID)
    SYS-->>UI: status set to Processing
    Op->>UI: Option 7 Mark Parcel as Delivered
    UI->>SYS: deliver(trackingID)
    SYS->>US: push(DELIVER, previousStatus Processing)
    SYS-->>UI: status set to Delivered
    Op->>UI: Option 8 Undo Last Operation
    UI->>SYS: undo()
    SYS->>US: pop(op)
    alt op.type is PROCESS
        SYS->>NQ: enqueueFront(parcel)
    else op.type is PROCESS_URGENT
        SYS->>UH: insert(parcel)
    else op.type is DELIVER
        SYS-->>SYS: remove from history, status back to Processing
    end
    SYS-->>UI: previousStatus restored
```

> [!TIP]
> **Why undoing an urgent dispatch is lossless:** the parcel's `arrivalOrder` never changes, so re-inserting it into `UrgentHeap` lets `higher()` place it exactly where it was relative to equal-priority parcels. For normal parcels, `enqueueFront` puts it back at the **front** — a plain `enqueue` would send it to the back and silently break FIFO.

### Startup Auto-Load & Auto-Save Persistence Pipeline

```mermaid
flowchart LR
    A["main.cpp starts"] --> B["RouteWiseSystem constructor"]
    B --> C["loadCustomers - customers.txt"]
    C --> D["loadNetwork - network.txt"]
    D --> E["loadParcels - parcels.txt"]
    E --> F["Index every parcel in hash table, BST and AVL"]
    F --> G["Route by state: Y to queue or heap, P to processing, D to history"]
    G --> H["Menu loop - options 1 to 17"]
    H --> I{"Option 18 Exit?"}
    I -->|no| H
    I -->|yes| J["saveAll - rewrite 3 files"]
    J --> K["~RouteWiseSystem frees every Parcel"]
    K --> L["Program ends"]
```

---

## 📚 Complete API Reference

> [!NOTE]
> Names, field types and signatures below follow the source exactly. Descriptions of *behaviour* explain how each method serves the rest of the system.

### 1. Domain Models

#### `customer` — `customer.h` / `customer.cpp`

| Member | Type | Description |
|---|---|---|
| `customer_ID` | `int` | Unique customer identifier (1–20 in the sample data) |
| `name` | `string` | Full name |
| `phone_number` | `string` | Format like `0300-1234567` |
| `address` | `string` | Faisalabad street address |
| `customer()` | ctor | Default constructor, zero/empty fields |
| `customer(id, n, no, add)` | ctor | Field-wise constructor |
| `void display() const` | method | Prints one formatted customer row |

#### `Parcel` — `parcel.h` / `parcel.cpp`

| Member | Type | Rule |
|---|---|---|
| `trackingID` | `int` | Unique; sample range 2001–2100 |
| `customerID` | `int` | Must reference an existing customer |
| `source` | `string` | Must be a known network location |
| `destination` | `string` | Must be a known network location |
| `weight` | `float` | Positive; e.g. `4.2` |
| `priority` | `int` | `1` = normal, `2` = urgent |
| `status` | `string` | `"Registered"`, `"Pending"`, `"Processing"`, `"Delivered"` |
| `arrivalOrder` | `int` | Monotonic tie-breaker used by `UrgentHeap::higher` |
| `Parcel()` | ctor | Default |
| `Parcel(tid, cid, src, dest, w, p)` | ctor | Sets fields; initial status `Registered` |
| `void display() const` | method | Prints one formatted parcel row |

#### `Operation` — `operation.h`

| Field | Type | Values |
|---|---|---|
| `trackingID` | `int` | Parcel the operation touched |
| `previousStatus` | `string` | Status to restore on undo |
| `type` | `string` | `"PROCESS"`, `"PROCESS_URGENT"`, `"DELIVER"` |

### 2. Linear Structures

<details>
<summary><b>📦 <code>LinkedList&lt;T&gt;</code> — <code>linked_list.h</code></b></summary>

```cpp
template <typename T>
struct Node { T data; Node* next; };

template <typename T>
class LinkedList {
    Node<T>* head;   // first node
    Node<T>* tail;   // last node (makes insertAtEnd O(1))
    int      size;
public:
    void insertAtEnd(T value);     // O(1) via tail
    void insertAtFront(T value);   // O(1)
    void removeFront();            // O(1)
    void removeLast();             // O(n) - singly linked, must find predecessor
    bool isEmpty() const;
    int  getSize() const;
    Node<T>* getHead() const;      // lets callers iterate without exposing internals
    ~LinkedList();                 // frees every node
    LinkedList(const LinkedList&)            = delete;
    LinkedList& operator=(const LinkedList&) = delete;
};
```

| Method | Behaviour | Edge cases |
|---|---|---|
| `insertAtEnd` | Appends; updates `tail` | Empty list sets `head = tail` |
| `insertAtFront` | Prepends | Empty list sets `tail` too |
| `removeFront` | Unlinks first node | No-op when empty; resets `tail` when last node removed |
| `removeLast` | Walks to predecessor | Single node resets `head` and `tail` |
| `getHead` | Returns head pointer | `nullptr` when empty |

</details>

<details>
<summary><b>🚚 <code>Queue&lt;T&gt;</code> — <code>queue.h</code></b></summary>

```cpp
template <typename T>
class Queue {
    Node<T>* front;
    Node<T>* rear;
    int      size;
public:
    void enqueue(T value);        // add at rear      O(1)
    bool dequeue(T& out);         // remove at front  O(1)
    bool peek(T& out) const;      // read front       O(1)
    void enqueueFront(T value);   // add at FRONT - exists for lossless Undo
    bool isEmpty() const;
    int  getSize() const;
    Node<T>* getFront() const;    // iteration for Display Pending Deliveries
    ~Queue();
    Queue(const Queue&)            = delete;
    Queue& operator=(const Queue&) = delete;
};
```

`dequeue` and `peek` return `false` on an empty queue instead of crashing, and report the value through the reference parameter.

</details>

<details>
<summary><b>↩️ <code>Stack&lt;T&gt;</code> — <code>stack.h</code></b></summary>

```cpp
template <typename T>
class Stack {
    Node<T>* top;
    int      size;
public:
    void push(T value);        // O(1)
    bool pop(T& out);          // O(1), false if empty
    bool peek(T& out) const;   // O(1), false if empty
    bool isEmpty() const;
    int  getSize() const;
    ~Stack();
    Stack(const Stack&)            = delete;
    Stack& operator=(const Stack&) = delete;
};
```

Used three ways: the **undo history** (`Stack<Operation>`), **DFS** (`Stack<int>`), and **Dijkstra path reconstruction** (`Stack<int>` reverses the predecessor chain).

</details>

### 3. Tree Structures

<details>
<summary><b>🌲 <code>BST&lt;T&gt;</code> — <code>BST.h</code> (intentionally unbalanced)</b></summary>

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

Insertion and search are **iterative**, so even a 100-node chain of depth 99 cannot overflow the call stack through those paths. The class exists to be the *control experiment* against `AVL_TREE`.

</details>

<details>
<summary><b>⚖️ <code>AVL_TREE&lt;T&gt;</code> — <code>AVL.h</code></b></summary>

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
    // ---- private helpers ----
    int  get_height(AVLNode<T>* n);           // null counts as -1, leaf as 0
    void updateHeight(AVLNode<T>* n);         // 1 + max(left, right)
    int  getBalanceFactor(AVLNode<T>* n);     // height(left) - height(right)
    AVLNode<T>* rotateRight(AVLNode<T>* y);          // fixes LL
    AVLNode<T>* rotateLeft(AVLNode<T>* x);           // fixes RR
    AVLNode<T>* DoublerotateRight(AVLNode<T>* n);    // fixes LR
    AVLNode<T>* DoublerotateLeft(AVLNode<T>* n);     // fixes RL
    AVLNode<T>* rebalance(AVLNode<T>* n);            // picks the right case
    AVLNode<T>* insert(AVLNode<T>* n, int key, T d); // recursive
    void destroy(AVLNode<T>* n);                     // post-order free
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
> Heights are measured in **edges** (null = −1, leaf = 0). That is how the reported heights — BST **99**, AVL **6** — are obtained for 100 nodes.

</details>

### 4. Heaps

<details>
<summary><b>🔥 <code>UrgentHeap</code> — <code>PriorityQueue.h/.cpp</code></b></summary>

```cpp
class UrgentHeap {
    Parcel** data;     // array of BORROWED pointers
    int size;
    int capacity;      // starts at 16, doubles in grow()

    bool higher(Parcel* a, Parcel* b);   // a before b?
    void heapifyUp(int i);
    void heapifyDown(int i);
    void grow();
public:
    void insert(Parcel* p);
    bool extractTop(Parcel*& out);
    bool peek(Parcel*& out);
    bool isEmpty();
    int  getSize();
    Parcel* getAt(int i);     // read-only access for display
    ~UrgentHeap();            // delete[] data (does NOT delete parcels)
};
```

**Ordering rule (`higher`):** larger `priority` wins; on equal priority the **smaller `arrivalOrder`** (earlier arrival) wins. This makes urgent dispatch *stable* — first urgent in, first urgent out.

</details>

<details>
<summary><b>📏 <code>DistHeap</code> — <code>DistHeap.h/.cpp</code></b></summary>

```cpp
struct HeapEntry { int dist; int vertex; };

class DistHeap {
    HeapEntry* data;
    int size;
    int capacity;       // starts at 8, doubles in grow()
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

A plain **min-heap on `dist`**. Because it has no decrease-key, Dijkstra and Prim both use **lazy deletion**: push duplicates and skip stale entries when popped.

</details>

### 5. Hash Table

<details>
<summary><b>🗂 <code>ParcelHashTable</code> — <code>HashTable.h/.cpp</code></b></summary>

```cpp
struct Slot { int key; Parcel* value; int state; };
// state: 0 = Empty, 1 = Occupied, 2 = Deleted (tombstone)

class ParcelHashTable {
    Slot* table;
    int capacity;     // starts at 16
    int count;        // live (state 1) entries
    int used;         // state 1 + state 2 (drives load factor)
    int  hash(int key);           // ((key % capacity) + capacity) % capacity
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
| Hash | `((key % capacity) + capacity) % capacity` — also safe for negative keys |
| Collision policy | Linear probing: `slot, slot+1, slot+2 ...` wrapping at `capacity` |
| Rehash trigger | `(used + 1) * 2 > capacity`, i.e. load factor would exceed 50% |
| Tombstones | `remove` sets `state = 2` and decrements `count` but **not** `used` |
| Rehash cleans up | Re-inserts only `state == 1` slots, so tombstones vanish |

</details>

### 6. Graph

<details>
<summary><b>🗺 <code>Graph</code> — <code>Graph.h/.cpp</code></b></summary>

```cpp
const int INF = 1000000000;
struct Edge { int to; int weight; };

class Graph {
    string*            names;       // vertex index -> location name
    LinkedList<Edge>*  adjList;     // adjacency list
    int**              matrix;      // adjacency matrix (0 = no road)
    int vertexCount;
    int capacity;                   // starts at 4, doubles in grow()
    void grow();
public:
    int  findLocation(const string& name);       // -1 if unknown
    int  addLocation(const string& name);
    bool addRoad(const string& a, const string& b, int km);   // undirected
    void displayList();
    void displayMatrix();
    int  getVertexCount();
    void bfs(const string& start, const string& dest = "");   // Queue<int>
    void dfs(const string& start, const string& dest = "");   // Stack<int>
    bool isReachable(const string& a, const string& b);
    void shortestPath(const string& a, const string& b);      // Dijkstra
    void minimumSpanningTree();                                // Prim
    void saveTo(ofstream& out);
    ~Graph();
};
```

| Algorithm | Helper structures | Notes |
|---|---|---|
| `bfs` | `Queue<int>` + visited array | Level-order from a start location; optional reachability check |
| `dfs` | `Stack<int>` + visited array | Explicit stack, no recursion |
| `shortestPath` | `DistHeap`, `dist[]`, `prev[]`, `Stack<int>` | Lazy deletion; `INF` marks unreachable; stack reverses the path |
| `minimumSpanningTree` | `DistHeap`, `inTree[]` | Restarts from each unvisited vertex, producing a **spanning forest** on disconnected graphs |

</details>

### 7. System Orchestrator

<details>
<summary><b>🧠 <code>RouteWiseSystem</code> — <code>RouteWiseSystem.h/.cpp</code></b></summary>

| Group | Members | Purpose |
|---|---|---|
| Owned structures | all 10 ADT instances (see ownership tree) | Single source of truth |
| File helpers | `trim()`, `clean()`, `splitLine()`, `toInt()`, `toFloat()` | Robust pipe-delimited parsing; `clean()` replaces `\|` with `-` so user text can never corrupt a record |
| Persistence | `loadCustomers()`, `loadNetwork()`, `loadParcels()`, `saveAll()` | Auto-load at startup, auto-save at exit |
| Lifetime | `~RouteWiseSystem()` | Frees every dynamically allocated `Parcel*` held in `parcels` |

</details>

---
## 🧠 Algorithm Deep Dives & Dry Runs

### ⚖️ AVL Tree — The Four Rotation Cases

Balance factor: **BF = height(left) − height(right)**. A node is rebalanced when `|BF| = 2`.

<details>
<summary><b>Case 1 — LL (left-left) → <code>rotateRight</code></b></summary>

```text
 Insert 10, 20, 30 in DESCENDING order: 30, 20, 10

   BEFORE (BF at 30 = +2)             AFTER rotateRight(30)

        30  [BF +2]                          20  [BF 0]
       /                                    /  \
     20    [BF +1]                        10    30
    /
  10   [BF 0]

 Steps: 20 becomes the new root of this subtree,
        30 becomes 20's right child,
        20's old right child (none here) becomes 30's left child.
```

</details>

<details>
<summary><b>Case 2 — RR (right-right) → <code>rotateLeft</code></b></summary>

```text
 Insert 10, 20, 30 in ASCENDING order

   BEFORE (BF at 10 = -2)             AFTER rotateLeft(10)

   10  [BF -2]                              20  [BF 0]
     \                                     /  \
      20  [BF -1]                        10    30
        \
         30  [BF 0]

 This is exactly what happens to the sorted tracking IDs 2001, 2002, 2003 ...
 A plain BST would stay a chain; the AVL tree rotates.
```

</details>

<details>
<summary><b>Case 3 — LR (left-right) → <code>DoublerotateRight</code></b></summary>

```text
 Insert 30, 10, 20

   BEFORE (BF at 30 = +2, left child BF = -1)

        30 [+2]
       /
     10  [-1]
       \
        20 [0]

   STEP 1: rotateLeft(10)             STEP 2: rotateRight(30)

        30                                  20  [0]
       /                                   /  \
     20                                  10    30
    /
  10

 Double rotation = rotateLeft on the LEFT child, then rotateRight on the node.
```

</details>

<details>
<summary><b>Case 4 — RL (right-left) → <code>DoublerotateLeft</code></b></summary>

```text
 Insert 10, 30, 20

   BEFORE (BF at 10 = -2, right child BF = +1)

   10 [-2]
     \
      30 [+1]
     /
    20 [0]

   STEP 1: rotateRight(30)            STEP 2: rotateLeft(10)

   10                                        20  [0]
     \                                      /  \
      20                                  10    30
        \
         30

 Double rotation = rotateRight on the RIGHT child, then rotateLeft on the node.
```

</details>

<details>
<summary><b>Decision table used by <code>rebalance()</code></b></summary>

| BF of node | BF of child | Case | Fix |
|:---:|:---:|:---:|---|
| `+2` | `>= 0` | LL | `rotateRight(node)` |
| `+2` | `< 0` | LR | `DoublerotateRight(node)` |
| `-2` | `<= 0` | RR | `rotateLeft(node)` |
| `-2` | `> 0` | RL | `DoublerotateLeft(node)` |
| `-1, 0, +1` | — | balanced | only `updateHeight` |

**Dry run on real data — inserting 2001, 2002, 2003:**

| Step | Tree after insert | BF at 2001 | Action |
|---:|---|:---:|---|
| 1 | `2001` | 0 | — |
| 2 | `2001 → 2002 (right)` | −1 | — |
| 3 | `2001 → 2002 → 2003` | −2 | RR: `rotateLeft(2001)` |
| result | root `2002`, children `2001` and `2003` | 0 | balanced |

</details>

### 🔥 Binary Heap — Array-to-Tree Index Mapping

```text
        parent(i) = (i - 1) / 2        left(i) = 2i + 1        right(i) = 2i + 2

  ARRAY (min-heap on dist)
  index :   0    1    2    3    4    5    6
  value : [ 3 ][ 5 ][ 4 ][ 9 ][ 6 ][ 7 ][ 8 ]

  TREE VIEW
                     [0]=3
                    /      \
              [1]=5          [2]=4
              /   \          /   \
          [3]=9  [4]=6   [5]=7  [6]=8

  Check:  parent(4) = (4-1)/2 = 1   left(2) = 5   right(2) = 6
```

<details>
<summary><b>Dry run — <code>insert(2)</code> then <code>extractMin</code> on the heap above</b></summary>

**Insert 2** goes to index 7 (end of array), then `heapifyUp`:

| Step | i | parent(i) = (i−1)/2 | Compare | Action | Array |
|---:|:--:|:--:|---|---|---|
| 0 | 7 | 3 | 2 < 9 | swap | `[3,5,4,2,6,7,8,9]` |
| 1 | 3 | 1 | 2 < 5 | swap | `[3,2,4,5,6,7,8,9]` |
| 2 | 1 | 0 | 2 < 3 | swap | `[2,3,4,5,6,7,8,9]` |
| 3 | 0 | — | root | stop | `[2,3,4,5,6,7,8,9]` |

**extractMin** returns `2`, moves the last element (`9`) to the root, shrinks `size`, then `heapifyDown`:

| Step | i | left, right | Smallest child | Action | Array |
|---:|:--:|:--:|:--:|---|---|
| 0 | 0 | 3, 4 | idx 1 (3) | 9 > 3, swap | `[3,9,4,5,6,7,8]` |
| 1 | 1 | 3, 4 | idx 3 (5) | 9 > 5, swap | `[3,5,4,9,6,7,8]` |
| 2 | 3 | 7, 8 | none (≥ size) | stop | `[3,5,4,9,6,7,8]` |

</details>

<details>
<summary><b>UrgentHeap ordering — <code>higher(a, b)</code></b></summary>

```text
 higher(a, b):
     if a.priority != b.priority:  return a.priority > b.priority
     else:                          return a.arrivalOrder < b.arrivalOrder

 Example: three urgent parcels, arrivalOrder 4, 7, 9 -> extractTop order: 4, 7, 9
          a normal parcel (priority 1) can never outrank any urgent parcel (priority 2)
```

The shipped dataset contains urgent parcels such as `2005|5|Warehouse|Railway Station|4.2|2|Y`, which enters the heap when loaded.

</details>

### 🗂 Hash Table — Slots, Linear Probing & Tombstones

```text
  capacity = 16        hash(k) = ((k % 16) + 16) % 16

  slot :   0       1         2         3         4    ...  15
         +-----+---------+---------+---------+-----+     +-----+
  state: |  0  |    1    |    2    |    1    |  0  | ... |  0  |
  key  : |  -  |  2001   |  2017   |  2033   |  -  |     |  -  |
  value: | nul | Parcel* | (dead)  | Parcel* | nul |     | nul |
         +-----+---------+---------+---------+-----+     +-----+
                                  state 0 = Empty
                                  state 1 = Occupied
                                  state 2 = Deleted (tombstone)

  2001 % 16 = 1   2017 % 16 = 1   2033 % 16 = 1   -> all three collide on slot 1
```

```mermaid
flowchart LR
    S(["insert key"]) --> L{"used + 1 times 2 greater than capacity?"}
    L -->|yes| R["rehash newCap - re-insert only state 1 slots, drop tombstones"]
    R --> H
    L -->|no| H["i = hash key = key mod capacity"]
    H --> P{"table i state?"}
    P -->|"0 Empty"| PUT["store key and Parcel pointer, state = 1, count++, used++"]
    P -->|"2 Deleted"| REUSE["reuse tombstone slot, state = 1, count++"]
    P -->|"1 Occupied"| K{"same key?"}
    K -->|yes| UPD["overwrite value"]
    K -->|no| NEXT["i = i + 1 mod capacity - linear probe"]
    NEXT --> P
    F(["find key"]) --> FH["i = hash key"]
    FH --> FS{"state at i?"}
    FS -->|"0 Empty"| NF["not found"]
    FS -->|"2 Deleted"| FN["keep probing"]
    FS -->|"1 Occupied"| FK{"key matches?"}
    FK -->|yes| FOUND["return Parcel pointer"]
    FK -->|no| FN
    FN --> FI["i = i + 1 mod capacity"]
    FI --> FS
    D(["remove key"]) --> DF["probe like find"]
    DF --> DT["on match: state = 2 tombstone, count--, used unchanged"]
```

<details>
<summary><b>Step-by-step: collisions, delete, tombstone-aware find</b></summary>

| # | Operation | Probe sequence | Result |
|--:|---|---|---|
| 1 | `insert(2001)` | slot 1 empty | stored in slot 1 |
| 2 | `insert(2017)` | slot 1 occupied → slot 2 empty | stored in slot 2 |
| 3 | `insert(2033)` | slot 1 → slot 2 → slot 3 empty | stored in slot 3 |
| 4 | `remove(2017)` | slot 1 (≠) → slot 2 match | slot 2 becomes **state 2**; `count`−1, `used` unchanged |
| 5 | `find(2033)` | slot 1 (≠) → slot 2 **tombstone, keep probing** → slot 3 match | found |
| 6 | `find(2049)` | slot 1 → 2 (tombstone) → 3 → slot 4 empty | not found (stops at **empty**, never at a tombstone) |

**Why tombstones?** If step 4 had simply set slot 2 back to Empty, step 5 would stop at slot 2 and wrongly report `2033` as missing.

**Rehash when load exceeds 50%:** inserting while `(used + 1) * 2 > capacity` triggers `rehash(newCap)`. A fresh table is allocated, every `state == 1` slot is re-hashed under the new capacity, tombstones are discarded, and the old array is freed.

| Capacity | Rehash fires when `used` reaches | i.e. on insertion # |
|---:|:---:|:---:|
| 16 | 8 | 9 |
| 32 | 16 | 17 |
| 64 | 32 | 33 |
| 128 | 64 | 65 |
| 256 | — (100 entries ≈ 39% load) | — |

</details>

### 📏 Dijkstra's Shortest Path (Lazy Deletion)

<details>
<summary><b>Dry run — Warehouse → Airport = 17 km</b></summary>

`dist[]` starts at `INF` except `dist[Warehouse] = 0`. Pop the smallest `(dist, vertex)`; **skip it if `d > dist[vertex]`** (stale); otherwise relax every neighbour.

| Step | Pop `(d, v)` | Relaxations (new `dist`) | Notes |
|--:|---|---|---|
| 1 | (0, Warehouse) | City Center 5, Industrial Area 4, Hospital 8, Port 7 | source settled |
| 2 | (4, Industrial Area) | Residential Area 10; Port 7 not improved | |
| 3 | (5, City Center) | University 11, Railway Station 8, Market 7; Hospital 9 > 8 rejected | |
| 4 | (7, Port) | no improvement | ties with Market at 7 |
| 5 | (7, Market) | Stadium 11, Bus Terminal 12 | |
| 6 | (8, Hospital) | Residential Area 11 > 10 rejected | |
| 7 | (8, Railway Station) | **Airport 17**, Bus Terminal 12 not strictly better | `prev[Airport] = Railway Station` |
| 8 | (10, Residential Area) | Bus Terminal 12 not strictly better | |
| 9 | (11, University) | Airport 18 > 17 rejected | |
| 10 | (11, Stadium) | Airport 17 not strictly better | equal-cost alternative ignored |
| 11 | (12, Bus Terminal) | none | |
| 12 | (17, Airport) | destination settled | stop |

Stale entries (e.g. `(9, Hospital)`, `(11, Residential Area)`, `(18, Airport)`) are popped later and discarded by the `d > dist[v]` test.

**Path rebuild:** follow `prev[]` from Airport back to Warehouse, pushing onto `Stack<int>`, then pop to print in forward order:

```text
Warehouse -> City Center -> Railway Station -> Airport      5 + 3 + 9 = 17 km
```

An equally short alternative also exists: `Warehouse -> City Center -> Market -> Stadium -> Airport` (5 + 2 + 4 + 6 = 17 km).

**Verified distances from Warehouse (full table):**

| Destination | Distance | One shortest route |
|---|---:|---|
| Industrial Area | 4 km | Warehouse → Industrial Area |
| City Center | 5 km | Warehouse → City Center |
| Port | 7 km | Warehouse → Port |
| Market | 7 km | Warehouse → City Center → Market |
| Hospital | 8 km | Warehouse → Hospital |
| Railway Station | 8 km | Warehouse → City Center → Railway Station |
| Residential Area | 10 km | Warehouse → Industrial Area → Residential Area |
| University | **11 km** | Warehouse → City Center → University |
| Stadium | 11 km | Warehouse → City Center → Market → Stadium |
| Bus Terminal | **12 km** | Warehouse → City Center → Railway Station → Bus Terminal |
| Airport | **17 km** | Warehouse → City Center → Railway Station → Airport |

> [!NOTE]
> When two routes tie, the one printed depends on relaxation and heap tie-breaking order. The **distance** is always identical.

</details>

### 🌐 Prim's Minimum Spanning Tree

<details>
<summary><b>Dry run — start at Warehouse, total = 41 km</b></summary>

A visited set grows one vertex at a time. The `DistHeap` holds candidate edges as `(weight, vertex)`; stale entries to already-visited vertices are skipped.

| Step | Edge added | Weight | Running total | Visited count |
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

11 edges for 12 vertices (V − 1), cost **41 km versus 98 km** for all roads — a saving of **57 km**.

**Tie-breaking note:** at several steps multiple edges share the minimum weight (for example Railway Station — Bus Terminal and City Center — Hospital, both 4 km). Prim's algorithm may pick any of them; equal-weight choices can yield a different tree, but **the total cost is always 41 km**. The table above is the tree RouteWise reports.

**Spanning forest:** if the graph is disconnected (e.g. a newly added location with no roads), `minimumSpanningTree` restarts from the next unvisited vertex, so every component gets its own tree instead of the algorithm silently stopping.

</details>

---

## 🏙 City Road Network Visualizations

### Full Weighted Undirected Road Network (12 locations, 20 roads, 98 km total)

```mermaid
graph LR
    W(("Warehouse"))
    CC(("City Center"))
    UNI(("University"))
    HOS(("Hospital"))
    AIR(("Airport"))
    RS(("Railway Station"))
    IA(("Industrial Area"))
    RA(("Residential Area"))
    MKT(("Market"))
    STD(("Stadium"))
    BT(("Bus Terminal"))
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
    style W fill:#1f6feb,stroke:#0b3d91,color:#ffffff
    style CC fill:#2da44e,stroke:#116329,color:#ffffff
```

### Minimum Spanning Tree — 11 Selected Roads (solid green) vs 9 Omitted (dotted)

```mermaid
graph LR
    W(("Warehouse"))
    CC(("City Center"))
    UNI(("University"))
    HOS(("Hospital"))
    AIR(("Airport"))
    RS(("Railway Station"))
    IA(("Industrial Area"))
    RA(("Residential Area"))
    MKT(("Market"))
    STD(("Stadium"))
    BT(("Bus Terminal"))
    PRT(("Port"))
    W ---|4| IA
    IA ---|3| PRT
    W ---|5| CC
    CC ---|2| MKT
    CC ---|3| RS
    CC ---|4| HOS
    HOS ---|3| RA
    RA ---|2| BT
    MKT ---|4| STD
    STD ---|5| UNI
    STD ---|6| AIR
    W -.-|8| HOS
    W -.-|7| PRT
    CC -.-|6| UNI
    UNI -.-|7| AIR
    AIR -.-|9| RS
    RS -.-|5| RA
    RS -.-|4| BT
    IA -.-|6| RA
    MKT -.-|5| BT
    linkStyle 0,1,2,3,4,5,6,7,8,9,10 stroke:#2da44e,stroke-width:4px
    linkStyle 11,12,13,14,15,16,17,18,19 stroke:#8b949e,stroke-width:1px
```

| MST edge | Weight | | Omitted road | Weight |
|---|:--:|---|---|:--:|
| Warehouse — Industrial Area | 4 | | Warehouse — Hospital | 8 |
| Industrial Area — Port | 3 | | Warehouse — Port | 7 |
| Warehouse — City Center | 5 | | City Center — University | 6 |
| City Center — Market | 2 | | University — Airport | 7 |
| City Center — Railway Station | 3 | | Airport — Railway Station | 9 |
| City Center — Hospital | 4 | | Railway Station — Residential Area | 5 |
| Hospital — Residential Area | 3 | | Railway Station — Bus Terminal | 4 |
| Residential Area — Bus Terminal | 2 | | Industrial Area — Residential Area | 6 |
| Market — Stadium | 4 | | Market — Bus Terminal | 5 |
| Stadium — University | 5 | | | |
| Stadium — Airport | 6 | | | |
| **Total = 41 km** | | | **Total = 57 km** | |

### Adjacency List vs Adjacency Matrix

RouteWise stores **both** representations and lets the operator display either (Network submenu options 3 and 4).

<details>
<summary><b>Adjacency list excerpt (<code>LinkedList&lt;Edge&gt;</code> per vertex)</b></summary>

```text
Warehouse        -> [City Center,5] -> [Industrial Area,4] -> [Hospital,8] -> [Port,7]
City Center      -> [Warehouse,5] -> [University,6] -> [Railway Station,3] -> [Hospital,4] -> [Market,2]
Market           -> [City Center,2] -> [Stadium,4] -> [Bus Terminal,5]
Bus Terminal     -> [Railway Station,4] -> [Residential Area,2] -> [Market,5]
```

Edge order within a list follows the order roads appear in `network.txt`.

</details>

<details>
<summary><b>Adjacency matrix excerpt (symmetric because roads are undirected)</b></summary>

```text
                 Warehouse  CityCenter  Market  Stadium
Warehouse            0          5         0        0
CityCenter           5          0         2        0
Market               0          2         0        4
Stadium              0          0         4        0
```

(`0` = no direct road; the full matrix is 12 × 12 with 40 non-zero cells — 2 per road × 20 roads.)

</details>

| Aspect | Adjacency list | Adjacency matrix |
|---|---|---|
| Space | O(V + E) | O(V²) |
| Edge exists? | O(degree) | **O(1)** |
| Iterate neighbours | **O(degree)** | O(V) |
| Best for | Sparse graphs, BFS/DFS/Dijkstra/Prim | Dense graphs, quick lookup, display |
| This project (V = 12, E = 20) | 40 list nodes | 144 cells |

---

## ⚔️ BST vs AVL Performance Showdown

Tracking IDs **2001 → 2100** arrive in strictly ascending order — the worst possible input for an unbalanced BST.

```mermaid
flowchart TB
    subgraph BSTG["Unbalanced BST - Height 99 - right-skewed chain"]
        direction TB
        B1["2001"] --> B2["2002"]
        B2 --> B3["2003"]
        B3 --> B4["2004"]
        B4 --> B5["... 94 more nodes ..."]
        B5 --> B6["2100"]
    end
    subgraph AVLG["Balanced AVL Tree - Height 6"]
        direction TB
        A1["2064 root"] --> A2["2032"]
        A1 --> A3["subtree 2065 to 2100 - 36 nodes"]
        A2 --> A4["2016"]
        A2 --> A5["2048"]
        A4 --> A6["... perfect subtree ..."]
        A5 --> A7["... perfect subtree ..."]
    end
    style B1 fill:#d1242f,color:#ffffff
    style B6 fill:#d1242f,color:#ffffff
    style A1 fill:#2da44e,color:#ffffff
```

| Metric | `BST` | `AVL_TREE` | Verdict |
|---|:---:|:---:|---|
| Nodes | 100 | 100 | equal |
| **Height** (edges) | **99** | **6** | AVL ≈ **16.5× shallower** (99 ÷ 6) |
| Worst-case search (nodes visited) | 100 (key 2100) | ≤ 7 | AVL |
| Insertion pattern | iterative, no rebalancing | recursive, rotates on `|BF| = 2` | trade-off |
| Shape | linked list in disguise | near-perfect | AVL |

### Big-O Proof Sketch

1. **BST:** sorted insertions always go right, so the tree is a chain of *n* nodes. Search cost = depth = *n − 1* → **O(n)**.
2. **AVL invariant:** every node satisfies `|height(left) − height(right)| ≤ 1`.
3. Let *N(h)* be the **minimum** node count of an AVL tree of height *h*. Then *N(h) = N(h−1) + N(h−2) + 1* (one subtree of height *h−1*, the other at least *h−2*), which grows like the Fibonacci numbers, i.e. exponentially in *h*.
4. Inverting: *n ≥ φ^h* roughly, so *h ≤ 1.44 log₂ n* → **O(log n)**.
5. Each insertion rebalances at most one subtree (a single or double rotation, O(1)) on the path back up, so insert is **O(log n)** overall.

> [!TIP]
> Run **menu option 16** to see these numbers computed live from the real trees: both are built from the same 100 parcels, then their heights and counts are compared.

---

## ⏱ Time & Space Complexity Matrix

| Structure | Operation | Average | Worst | Space |
|---|---|:---:|:---:|:---:|
| `LinkedList` | insertAtEnd / insertAtFront / removeFront | O(1) | O(1) | O(n) |
| `LinkedList` | removeLast | O(n) | O(n) | — |
| `LinkedList` | traversal | O(n) | O(n) | — |
| `Queue` | enqueue / dequeue / peek / enqueueFront | O(1) | O(1) | O(n) |
| `Stack` | push / pop / peek | O(1) | O(1) | O(n) |
| `BST` | insert / search | O(log n) | **O(n)** | O(n) |
| `BST` | inorder | O(n) | O(n) | O(h) stack |
| `AVL_TREE` | insert / search | O(log n) | O(log n) | O(n) |
| `AVL_TREE` | rotation | O(1) | O(1) | — |
| `UrgentHeap` | insert | O(log n) | O(log n) | O(n) |
| `UrgentHeap` | extractTop | O(log n) | O(log n) | — |
| `UrgentHeap` | peek | O(1) | O(1) | — |
| `DistHeap` | insert / extractMin | O(log n) | O(log n) | O(n) |
| `ParcelHashTable` | insert / find / remove | **O(1)** | O(n) (long probe chain) | O(capacity) |
| `ParcelHashTable` | rehash | O(capacity) | O(capacity) | O(newCap) |
| `Graph` | addLocation | O(1) amortised; O(V²) when `grow()` copies the matrix | O(V²) | O(V²) matrix |
| `Graph` | addRoad | O(1) | O(1) | — |
| `Graph` | displayList / displayMatrix | O(V + E) / O(V²) | same | — |
| `Graph` | BFS / DFS | O(V + E) | O(V + E) | O(V) |
| `Graph` | Dijkstra (`DistHeap`, lazy) | O(E log V) | O(E log V) | O(V + E) |
| `Graph` | Prim (`DistHeap`, lazy) | O(E log V) | O(E log V) | O(V + E) |

---
## 🎛 18-Option Menu Feature Map & Input Validation

| # | Menu option | Structures / algorithms exercised | Key complexity |
|--:|---|---|---|
| 1 | Register Customer | `LinkedList<customer>` | O(n) duplicate-ID check |
| 2 | Register Parcel | `ParcelHashTable`, `BST`, `AVL_TREE`, master list | O(1) avg + O(log n) |
| 3 | Search Parcel | `ParcelHashTable::find` | **O(1)** avg |
| 4 | Add Normal Delivery Request | `Queue<Parcel*>::enqueue` | O(1) |
| 5 | Add Urgent Delivery Request | `UrgentHeap::insert` | O(log n) |
| 6 | Process Next Delivery | `UrgentHeap::extractTop` else `Queue::dequeue`, `Stack<Operation>::push` | O(log n) / O(1) |
| 7 | Mark Parcel as Delivered | hash lookup, history list, `Stack::push` | O(1) |
| 8 | Undo Last Operation | `Stack::pop`, `Queue::enqueueFront`, `UrgentHeap::insert` | O(1) / O(log n) |
| 9 | Display Pending Deliveries | heap array scan + queue walk | O(n) |
| 10 | Display Parcel Records | master list traversal | O(n) |
| 11 | Display City Network | `Graph` submenu (below) | varies |
| 12 | BFS Network Traversal | `Graph::bfs` + `Queue<int>` | O(V + E) |
| 13 | DFS Network Traversal | `Graph::dfs` + `Stack<int>` | O(V + E) |
| 14 | Find Shortest Delivery Route | Dijkstra + `DistHeap` + `Stack<int>` | O(E log V) |
| 15 | Generate Minimum Delivery Network | Prim + `DistHeap` | O(E log V) |
| 16 | Compare BST and AVL Performance | `BST::get_Height`, `AVL_TREE::getHeight` | O(1) after build |
| 17 | Display System Statistics | counts from every structure | O(1) – O(n) |
| 18 | Exit | `saveAll()`, destructors | O(n) |

**Option 11 submenu:** 1. Add Location · 2. Add Road · 3. Display Adjacency List · 4. Display Adjacency Matrix · 5. Load Network From File · 6. Back to Main Menu

Options **12** and **13** accept an optional destination; when supplied, the traversal also reports whether the destination is reachable from the start location (`isReachable`).

### Input Validation Specification

| Input | Rule | On failure |
|---|---|---|
| Menu choice | Integer 1–18 (submenu: 1–6) | Message and re-prompt; non-numeric text never crashes the loop |
| Customer ID | Positive integer, not already registered | Rejected with message |
| Tracking ID | Positive integer, not already in the hash table | Rejected with message |
| Parcel's customer ID | Must exist in the customer list | Rejected with message |
| Source / destination | Must match an existing network location (`findLocation` ≠ −1) | Rejected with message |
| Weight | Numeric and positive | Re-prompt |
| Priority | `1` (normal) or `2` (urgent) | Re-prompt |
| Road weight | Positive integer km | Rejected |
| Road endpoints | Both locations must exist | Rejected with message |
| Free text (name, phone, address, location) | `clean()` replaces `\|` with `-` before storage | Pipe can never corrupt a data file |
| Process / Deliver / Undo on empty state | Checked before acting | Informational message, no state change |

---

## 📁 Project Directory & Data File Format

```text
Final_Project_DSA_Route-Wise_BCS-3C/
├── Final_Project_DSA_Route-Wise_BCS-3C.sln
├── Final_Project_DSA_Route-Wise_BCS-3C.vcxproj
├── main.cpp                  program entry point
├── interface.h / .cpp        menus and input validation
├── RouteWiseSystem.h / .cpp  orchestrator and file IO
├── customer.h / .cpp         customer record
├── parcel.h / .cpp           Parcel record
├── operation.h               undo record
├── linked_list.h             LinkedList<T>
├── queue.h                   Queue<T>
├── stack.h                   Stack<T>
├── BST.h                     BST<T>
├── AVL.h                     AVL_TREE<T>
├── PriorityQueue.h / .cpp    UrgentHeap
├── DistHeap.h / .cpp         DistHeap
├── HashTable.h / .cpp        ParcelHashTable
├── Graph.h / .cpp            Graph
├── customers.txt             20 customers
├── parcels.txt               100 parcels
├── network.txt               12 locations, 20 roads
├── screenshots/
│   ├── main_menu.png
│   ├── parcel_lookup.png
│   ├── priority_dispatch.png
│   ├── shortest_route.png
│   ├── mst_network.png
│   └── bst_avl_comparison.png
└── README.md
```

### Pipe-Delimited File Formats

| File | Record format | Records | Example |
|---|---|:--:|---|
| `customers.txt` | `id\|name\|phone\|address` | 20 (IDs 1–20) | `1\|Ali Raza\|0300-1234567\|Satyana Road, Faisalabad` |
| `parcels.txt` | `tid\|cid\|source\|destination\|weight\|priority\|state` | 100 (IDs 2001–2100) | `2005\|5\|Warehouse\|Railway Station\|4.2\|2\|Y` |
| `network.txt` | locations and weighted roads written by `Graph::saveTo` | 12 locations, 20 roads | see Warehouse — City Center : 5 km |

Last customer record: `20|Rabia Nasir|0319-0123456|Sargodha Road, Faisalabad`.

**Parcel state codes**

| Code | Status | Loaded into |
|:---:|---|---|
| `N` | Registered | master list and indexes |
| `Y` | Pending | normal queue (priority 1) or urgent heap (priority 2) |
| `P` | Processing | master list and indexes |
| `D` | Delivered | delivery history |

<details>
<summary><b>Parser rules (<code>RouteWiseSystem</code> helpers)</b></summary>

| Helper | Rule |
|---|---|
| `trim()` | Strips leading/trailing whitespace (including stray `\r` from Windows line endings) |
| `splitLine()` | Splits a record on `\|` into fields |
| `toInt()` | String → `int` without throwing exceptions |
| `toFloat()` | String → `float` without throwing exceptions |
| `clean()` | Replaces `\|` with `-` in any user-entered string before it is saved |
| Malformed lines | Lines that do not have the expected field count are skipped rather than crashing the load |
| Load order | customers → network → parcels, because parcels reference both |

All three files are **rewritten by `saveAll()` on exit**, so state survives between runs.

</details>

---

## 🛠 Compilation, Execution & Troubleshooting

### Option A — VS Code with MinGW `g++`

```bash
g++ -std=c++11 main.cpp customer.cpp DistHeap.cpp Graph.cpp HashTable.cpp interface.cpp parcel.cpp PriorityQueue.cpp RouteWiseSystem.cpp -o RouteWise.exe
```

```powershell
.\RouteWise.exe
```

### Option B — Visual Studio

1. Open `Final_Project_DSA_Route-Wise_BCS-3C.sln`.
2. Choose **Debug** or **Release**, platform **x86 / x64**.
3. Press **Ctrl + F5** (Start Without Debugging) so the console stays open.

> [!IMPORTANT]
> Run the executable from the folder that contains `customers.txt`, `parcels.txt` and `network.txt`. The files are opened by relative path.

### Troubleshooting

| Symptom | Likely cause | Fix |
|---|---|---|
| `conio.h: No such file or directory` | Compiling on Linux/macOS | This project is **Windows-only** (`_getch()`, `system("cls")`) |
| `undefined reference to ...` | A `.cpp` file missing from the command | Use the full command above; template headers need no `.cpp` |
| `use of deleted function` | Something copies a container | Pass by reference or pointer; copying is intentionally forbidden |
| Program starts with empty data | Data files not in the working directory | `cd` into the project folder before running |
| Window closes immediately | Launched by double-click / Ctrl+F5 not used | Run from a terminal or use Ctrl+F5 |
| `error: 'nullptr' was not declared` | Compiling below C++11 | Add `-std=c++11` |

---

## 🖼 Screenshots Gallery & Console Previews

| | |
|:---:|:---:|
| **Main Menu**<br><img src="screenshots/main_menu.png" width="420" alt="Main menu"/> | **Parcel Lookup**<br><img src="screenshots/parcel_lookup.png" width="420" alt="Parcel lookup"/> |
| **Priority Dispatch**<br><img src="screenshots/priority_dispatch.png" width="420" alt="Priority dispatch"/> | **Shortest Route**<br><img src="screenshots/shortest_route.png" width="420" alt="Shortest route"/> |
| **MST Network**<br><img src="screenshots/mst_network.png" width="420" alt="MST network"/> | **BST vs AVL**<br><img src="screenshots/bst_avl_comparison.png" width="420" alt="BST vs AVL comparison"/> |

### Console Previews

<details>
<summary><b>Main menu</b></summary>

```text
==============================================
   ROUTEWISE - Smart Delivery & Route System
==============================================
  1. Register Customer
  2. Register Parcel
  3. Search Parcel
  4. Add Normal Delivery Request
  5. Add Urgent Delivery Request
  6. Process Next Delivery
  7. Mark Parcel as Delivered
  8. Undo Last Operation
  9. Display Pending Deliveries
 10. Display Parcel Records
 11. Display City Network
 12. BFS Network Traversal
 13. DFS Network Traversal
 14. Find Shortest Delivery Route
 15. Generate Minimum Delivery Network
 16. Compare BST and AVL Performance
 17. Display System Statistics
 18. Exit
----------------------------------------------
 Enter choice (1-18):
```

</details>

<details>
<summary><b>Shortest route (option 14)</b></summary>

```text
Source      : Warehouse
Destination : Airport

Shortest route:
  Warehouse -> City Center -> Railway Station -> Airport
Total distance: 17 km
```

</details>

<details>
<summary><b>Minimum delivery network (option 15)</b></summary>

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
<summary><b>BST vs AVL (option 16)</b></summary>

```text
Nodes inserted (both trees) : 100
BST height                  : 99
AVL height                  : 6
AVL is ~16.5x shallower than the BST on sorted input.
```

</details>

<details>
<summary><b>Process, then undo (options 6 and 8)</b></summary>

```text
> 6
Dispatching urgent parcel from the priority heap...
Status: Pending -> Processing

> 8
Undoing PROCESS_URGENT...
Parcel returned to the urgent heap. Status restored to: Pending
```

</details>

---

## ✅ Test Cases & Verification Matrix

| ID | Area | Scenario | Expected result |
|---|---|---|---|
| T01 | Startup | Launch with the three sample files | 20 customers, 100 parcels, 12 locations and 20 roads loaded |
| T02 | Customers | Register a customer with an existing ID | Rejected; list unchanged |
| T03 | Parcels | Register a parcel for a non-existent customer ID | Rejected |
| T04 | Parcels | Register a parcel with an unknown source or destination | Rejected |
| T05 | Validation | Enter letters at the menu prompt | Re-prompt; no crash |
| T06 | Validation | Priority entered as `3` | Re-prompt (only 1 or 2 valid) |
| T07 | Hash search | Search tracking ID `2005` | Found instantly; shows source Warehouse, destination Railway Station, priority 2 |
| T08 | Hash search | Search tracking ID `9999` | "Not found" message |
| T09 | Dispatch | Add one normal and one urgent request, then Process Next | Urgent parcel is dispatched first |
| T10 | Dispatch | Two urgent parcels of equal priority | Earlier `arrivalOrder` dispatched first |
| T11 | Dispatch | Process Next with both queues empty | Informational message; no state change |
| T12 | Undo | Process a normal parcel, then Undo | Parcel is back at the **front** of the normal queue, status Pending |
| T13 | Undo | Process an urgent parcel, then Undo | Parcel re-enters the heap and is again the top among its peers |
| T14 | Undo | Deliver a parcel, then Undo | Status returns to Processing; removed from history |
| T15 | Undo | Undo with an empty undo stack | Informational message |
| T16 | Rehash | Load 100 parcels | Capacity grows 16→32→64→128→256; `count = 100`; every ID still findable |
| T17 | Tombstone | Remove a key mid-probe-chain, then find a later colliding key | Later key still found |
| T18 | BST vs AVL | Option 16 on the shipped data | BST height 99, AVL height 6 |
| T19 | Dijkstra | Warehouse → Airport | 17 km |
| T20 | Dijkstra | Warehouse → University | 11 km |
| T21 | Dijkstra | Warehouse → Bus Terminal | 12 km |
| T22 | MST | Option 15 on the shipped network | 11 edges, total 41 km |
| T23 | Disconnected graph | Add a location with no roads, then run BFS from Warehouse | New location not visited; `isReachable` is false |
| T24 | Disconnected graph | Shortest path to the isolated location | "No route" (distance remains `INF`) |
| T25 | Disconnected graph | Run MST after adding the isolated location | Spanning forest: 41 km tree plus an isolated vertex |
| T26 | Network | Add a road whose endpoint is not a known location | Rejected |
| T27 | Persistence | Process a parcel, exit, relaunch | State preserved via `saveAll()` / auto-load |
| T28 | Parser | Enter `a\|b` as a customer name | Stored as `a-b`; file remains parseable |
| T29 | Memory | Exit normally | All parcels freed once; no double-free (copy operations are deleted) |

---

## 🎤 Viva & Technical Interview Q&A

<details>
<summary><b>Q1. Why did you delete the copy constructor and copy assignment in every dynamic class?</b></summary>

The compiler-generated copy performs a **shallow copy** of pointers. Two objects would then own the same heap block and both destructors would free it — a **double free**. Declaring them `= delete` turns that runtime crash into a compile-time error, which enforces the Rule of Three without writing deep-copy code we never need.

</details>

<details>
<summary><b>Q2. Who owns each <code>Parcel*</code>, and why does that matter?</b></summary>

The master `parcels` list is the single owner. The hash table, BST, AVL tree, normal queue, urgent heap and delivery history store **borrowed** pointers. `~RouteWiseSystem()` deletes each parcel exactly once. If any index also deleted its pointers, the same parcel would be freed several times.

</details>

<details>
<summary><b>Q3. Why a hash table for parcel lookup instead of the AVL tree?</b></summary>

Hash lookup is **O(1)** on average versus **O(log n)** for the AVL tree. The AVL tree is still kept because it provides ordered traversal (`inorder`) and a guaranteed worst case, and because it is the subject of the BST comparison.

</details>

<details>
<summary><b>Q4. Why do you need tombstones?</b></summary>

With linear probing, a key may sit past a collision chain. Clearing a deleted slot to *Empty* would end probes early and make later keys unreachable. A tombstone (`state = 2`) means "keep probing" for `find` and "reusable" for insertion.

</details>

<details>
<summary><b>Q5. When does rehashing happen and what does it clean up?</b></summary>

When `(used + 1) * 2 > capacity` — the load factor would pass 50%. `used` counts occupied **and** deleted slots, so tombstones also push the table toward a rehash. `rehash(newCap)` re-inserts only occupied slots, discarding tombstones.

</details>

<details>
<summary><b>Q6. Why is the BST height 99 but the AVL height 6?</b></summary>

Keys 2001–2100 are inserted in ascending order. In a BST each new key goes right of the previous one, producing a 100-node chain of height 99. The AVL tree rotates whenever a balance factor reaches ±2, keeping height ≤ 1.44 log₂ n; for 100 nodes that is 6.

</details>

<details>
<summary><b>Q7. How do the four AVL rotations differ?</b></summary>

LL → single right rotation; RR → single left rotation; LR → left rotation on the left child then right rotation on the node; RL → right rotation on the right child then left rotation on the node. The sign of the node's balance factor and its heavy child's balance factor select the case.

</details>

<details>
<summary><b>Q8. How is the urgent heap ordered, and why add <code>arrivalOrder</code>?</b></summary>

`higher(a, b)` prefers larger `priority`; ties go to the smaller `arrivalOrder`. Binary heaps are not stable on their own, so without the tie-breaker equal-priority parcels could be dispatched out of arrival order.

</details>

<details>
<summary><b>Q9. Why does the normal queue need <code>enqueueFront</code>?</b></summary>

Undoing a `PROCESS` must put the parcel back where it was — the front. A standard `enqueue` places it at the rear, silently changing FIFO order. `enqueueFront` makes undo lossless.

</details>

<details>
<summary><b>Q10. Why lazy deletion in Dijkstra instead of decrease-key?</b></summary>

`DistHeap` is a plain binary heap with no index map, so decrease-key would cost O(n) to locate the entry. Pushing a new `(dist, vertex)` pair and ignoring stale pops (`d > dist[v]`) keeps every operation O(log n) with at most O(E) entries, for O(E log V) total.

</details>

<details>
<summary><b>Q11. What does Prim's algorithm guarantee, and what is your result?</b></summary>

At each step it adds the cheapest edge crossing from the tree to the rest of the graph; by the **cut property** that edge belongs to some MST. On the 12-node, 20-road network it yields 11 edges totalling **41 km**, saving 57 km over the 98 km of all roads. On disconnected graphs the implementation restarts from unvisited vertices, producing a spanning forest.

</details>

<details>
<summary><b>Q12. Compare adjacency list and adjacency matrix. Why store both?</b></summary>

The list uses O(V + E) space and makes neighbour iteration O(degree) — ideal for BFS, DFS, Dijkstra and Prim. The matrix uses O(V²) space but answers "is there a road?" in O(1) and is easy to display. Keeping both demonstrates each representation and lets the UI show either.

</details>

---

## 👥 Team & Contributions

| Member | Roll No. | Contribution | Files |
|---|---|:--:|---|
| **M Sameer** | 25F-0657 | **50%** | `AVL.h`, `BST.h`, `linked_list.h`, `stack.h`, `DistHeap.h`, `DistHeap.cpp`, `interface.h`, `interface.cpp`, `main.cpp`, `RouteWiseSystem.h/.cpp` (BST/AVL comparison, undo stack, delivery history), `README.md` and documentation |
| **M Abd-ur-Rehman** | 25F-0528 | **50%** | `Graph.h`, `Graph.cpp`, `HashTable.h`, `HashTable.cpp`, `PriorityQueue.h`, `PriorityQueue.cpp`, `queue.h`, `customer.h`, `customer.cpp`, `parcel.h`, `parcel.cpp`, `operation.h`, `RouteWiseSystem.h/.cpp` (graph routing/MST, hash lookup, normal queue, urgent heap, file load/save), datasets `customers.txt`, `parcels.txt`, `network.txt` |

**Course:** CL2001 — Data Structures Lab (Fall 2026) · **Section:** BCS-3C
**University:** National University of Computer and Emerging Sciences (FAST-NUCES), Chiniot-Faisalabad Campus

---

## 🗺 Implementation Checklist, Known Limitations & Roadmap

### Implementation Checklist

- [x] 10 custom ADTs, zero STL containers
- [x] Custom destructors and deleted copy operations on every dynamic class
- [x] Normal FIFO queue and urgent priority heap with stable tie-breaking
- [x] Lossless undo for PROCESS, PROCESS_URGENT and DELIVER
- [x] Hash table with linear probing, tombstones and automatic rehash
- [x] BST vs AVL comparison (height 99 vs 6)
- [x] Graph with adjacency list and matrix, BFS, DFS, reachability
- [x] Dijkstra shortest path with lazy deletion
- [x] Prim MST with spanning-forest support
- [x] Pipe-delimited persistence with auto-load and auto-save
- [x] 18-option validated console menu

### Known Limitations

> [!WARNING]
> - **Windows-only** because of `<conio.h>` (`_getch()`) and `system("cls")`.
> - `LinkedList::removeLast` is O(n) (singly linked).
> - `BST` is intentionally unbalanced; it is a teaching baseline, not a production index.
> - `DistHeap` has no decrease-key; duplicates are pushed and skipped lazily.
> - Roads are undirected and carry a single integer weight (km); no traffic, one-way streets or time windows.
> - Data is stored in plain text files with a pipe delimiter; there is no concurrency control.

### Future Roadmap

| Priority | Idea | Benefit |
|:---:|---|---|
| High | Portable console layer replacing `conio.h` | Linux/macOS support |
| High | Unit-test harness for each ADT | Regression safety |
| Medium | Doubly linked list with O(1) `removeLast` | Faster tail removal |
| Medium | Indexed heap with decrease-key | Fewer stale entries in Dijkstra/Prim |
| Medium | Multi-stop route planning (TSP heuristics) | Real delivery batching |
| Low | A* search with a geographic heuristic | Faster point-to-point routing |
| Low | Binary file format or SQLite persistence | Larger datasets |

---

<div align="center">

**RouteWise — Smart Delivery and Route Optimization System**

CL2001 Data Structures Lab · Fall 2026 · BCS-3C
FAST-NUCES Chiniot-Faisalabad Campus

*Built with C++11, zero STL containers, and a lot of pointers.*

![Made with C++](https://img.shields.io/badge/Made_with-C%2B%2B11-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![No STL](https://img.shields.io/badge/STL_Containers-0-success?style=for-the-badge)

⭐ If this project helped you study data structures, consider starring the repository.

</div>
