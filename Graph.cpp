#include"Graph.h"
#include<iomanip>

Graph::Graph() : vertexCount(0), capacity(4)
{
    names = new string[capacity];
    adjList = new LinkedList<Edge>[capacity];
    matrix = new int* [capacity];
    for (int i = 0; i < capacity; i++)
    {
        matrix[i] = new int[capacity];
        for (int j = 0; j < capacity; j++)
        {
            matrix[i][j] = 0;
        }
    }
}
Graph::~Graph()
{
    for (int i = 0; i < capacity; i++)
    {
        delete[] matrix[i];
    }
    delete[] matrix;
    delete[] adjList;
    delete[] names;
}
void Graph::grow()
{
    int newCap = capacity * 2;
    string* newNames = new string[newCap];
    LinkedList<Edge>* newAdj = new LinkedList<Edge>[newCap];
    int** newMatrix = new int* [newCap];
    for (int i = 0; i < newCap; i++)
    {
        newMatrix[i] = new int[newCap];
        for (int j = 0; j < newCap; j++)
        {
            newMatrix[i][j] = 0;
        }
    }
    for (int i = 0; i < vertexCount; i++)
    {
        newNames[i] = names[i];
        for (Node<Edge>* cur = adjList[i].getHead(); cur != nullptr; cur = cur->next)
        {
            newAdj[i].insertAtEnd(cur->data);
        }
        for (int j = 0; j < vertexCount; j++)
        {
            newMatrix[i][j] = matrix[i][j];
        }
    }
    for (int i = 0; i < capacity; i++)
    {
        delete[] matrix[i];
    }
    delete[] matrix;
    delete[] adjList;
    delete[] names;
    names = newNames;
    adjList = newAdj;
    matrix = newMatrix;
    capacity = newCap;
}
int Graph::findLocation(const string& name) const
{
    for (int i = 0; i < vertexCount; i++)
    {
        if (names[i] == name)
        {
            return i;
        }
    }
    return -1;
}
bool Graph::addLocation(const string& name)
{
    if (name.empty() || findLocation(name) != -1)
    {
        return false;
    }
    if (vertexCount == capacity)
    {
        grow();
    }
    names[vertexCount++] = name;
    return true;
}
bool Graph::addRoad(const string& a, const string& b, int weight)
{
    int u = findLocation(a);
    int v = findLocation(b);
    if (u == -1 || v == -1 || u == v || weight <= 0)
    {
        return false;
    }
    if (matrix[u][v] != 0)
    {
        return false;
    }
    adjList[u].insertAtEnd(Edge(v, weight));
    adjList[v].insertAtEnd(Edge(u, weight));
    matrix[u][v] = weight;
    matrix[v][u] = weight;
    return true;
}
void Graph::displayList() const
{
    cout << "\n--- Adjacency List ---\n";
    for (int i = 0; i < vertexCount; i++)
    {
        cout << names[i] << " -> ";
        Node<Edge>* cur = adjList[i].getHead();
        if (cur == nullptr)
        {
            cout << "(no roads)";
        }
        while (cur != nullptr)
        {
            cout << "[" << names[cur->data.to] << ", " << cur->data.weight << "]";
            if (cur->next != nullptr)
            {
                cout << " -> ";
            }
            cur = cur->next;
        }
        cout << endl;
    }
}
void Graph::displayMatrix() const
{
    cout << "\n--- Adjacency Matrix ---\n";
    int w = 4;
    for (int i = 0; i < vertexCount; i++)
    {
        if ((int)names[i].length() + 2 > w)
        {
            w = (int)names[i].length() + 2;
        }
    }
    cout << setw(w) << " ";
    for (int i = 0; i < vertexCount; i++)
    {
        cout << setw(w) << names[i];
    }
    cout << endl;

    for (int i = 0; i < vertexCount; i++)
    {
        cout << setw(w) << names[i];
        for (int j = 0; j < vertexCount; j++)
        {
            cout << setw(w) << matrix[i][j];
        }
        cout << endl;
    }
}

int Graph::getVertexCount() const
{
    return vertexCount;
}
void Graph::bfs(const string& start) const
{
    int s = findLocation(start);
    if (s == -1)
    {
        cout << "Location '" << start << "' not found.\n";
        return;
    }

    bool* visited = new bool[vertexCount];
    for (int i = 0; i < vertexCount; i++)
    {
        visited[i] = false;
    }
    Queue<int> q;
    visited[s] = true;
    q.enqueue(s);
    cout << "BFS from " << start << ": ";
    while (!q.isEmpty())
    {
        int u;
        q.dequeue(u);
        cout << names[u] << " -> ";
        for (Node<Edge>* e = adjList[u].getHead(); e != nullptr; e = e->next)
        {
            if (!visited[e->data.to])
            {
                visited[e->data.to] = true;
                q.enqueue(e->data.to);
            }
        }
    }
    cout << endl;
    delete[] visited;
}
void Graph::dfs(const string& start) const
{
    int s = findLocation(start);
    if (s == -1)
    {
        cout << "Location '" << start << "' not found.\n";
        return;
    }
    bool* visited = new bool[vertexCount];
    for (int i = 0; i < vertexCount; i++)
    {
        visited[i] = false;
    }
    Stack<int> st;
    st.push(s);
    cout << "DFS from " << start << ": ";
    while (!st.isEmpty())
    {
        int u;
        st.pop(u);
        if (visited[u])
        {
            continue;
        }
        visited[u] = true;
        cout << names[u] << " -> ";
        for (Node<Edge>* e = adjList[u].getHead(); e != nullptr; e = e->next)
        {
            if (!visited[e->data.to])
            {
                st.push(e->data.to);
            }
        }
    }
    cout << endl;
    delete[] visited;
}
bool Graph::isReachable(const string& from, const string& to) const
{
    int s = findLocation(from);
    int t = findLocation(to);
    if (s == -1 || t == -1)
    {
        return false;
    }
    bool* visited = new bool[vertexCount];
    for (int i = 0; i < vertexCount; i++)
    {
        visited[i] = false;
    }
    Queue<int> q;
    visited[s] = true;
    q.enqueue(s);
    while (!q.isEmpty())
    {
        int u;
        q.dequeue(u);
        for (Node<Edge>* e = adjList[u].getHead(); e != nullptr; e = e->next)
        {
            if (!visited[e->data.to])
            {
                visited[e->data.to] = true;
                q.enqueue(e->data.to);
            }
        }
    }
    bool result = visited[t];
    delete[] visited;
    return result;
}


bool Graph::shortestPath(const string& from, const string& to) const
{
    int source = findLocation(from);
    int dest = findLocation(to);
    if (source == -1 || dest == -1)
    {
        return false;
    }
    int* dist = new int[vertexCount];
    int* prev = new int[vertexCount];
    for (int i = 0; i < vertexCount; i++)
    {
        dist[i] = INF;
        prev[i] = -1;
    }
    dist[source] = 0;

    DistHeap heap;
    heap.insert(0, source);

    while (!heap.isEmpty())
    {
        HeapEntry entry;
        heap.extractMin(entry);

        if (entry.dist > dist[entry.vertex])
        {
            continue;                      
        }
        int u = entry.vertex;
        for (Node<Edge>* e = adjList[u].getHead(); e != nullptr; e = e->next)
        {
            if (dist[u] + e->data.weight < dist[e->data.to])
            {
                dist[e->data.to] = dist[u] + e->data.weight;
                prev[e->data.to] = u;
                heap.insert(dist[e->data.to], e->data.to);
            }
        }
    }

    if (dist[dest] == INF)
    {
        cout << "No route found.\n";
        delete[] dist;
        delete[] prev;
        return false;
    }
    Stack<int> route;
    for (int v = dest; v != -1; v = prev[v])
    {
        route.push(v);
    }
    int v;
    bool first = true;
    while (route.pop(v))
    {
        if (!first)
        {
            cout << " -> ";
        }
        cout << names[v];
        first = false;
    }
    cout << endl;
    cout << "Total Distance: " << dist[dest] << " km\n";
    delete[] dist;
    delete[] prev;
    return true;
}
bool Graph::minimumSpanningTree() const
{
    if (vertexCount == 0)
    {
        cout << "No locations in the network.\n";
        return false;
    }
    int* key = new int[vertexCount];        
    int* parent = new int[vertexCount];     
    bool* inMST = new bool[vertexCount];
    for (int i = 0; i < vertexCount; i++)
    {
        key[i] = INF;
        parent[i] = -1;
        inMST[i] = false;
    }
    DistHeap heap;
    int totalCost = 0;
    int edgesChosen = 0;
    int components = 0;
    cout << "\n--- Minimum Spanning Tree ---\n";
    for (int start = 0; start < vertexCount; start++)
    {
        if (inMST[start])
        {
            continue;
        }
        components++;
        key[start] = 0;
        heap.insert(0, start);
        while (!heap.isEmpty())
        {
            HeapEntry entry;
            heap.extractMin(entry);
            int u = entry.vertex;
            if (inMST[u])
            {
                continue;                  
            }
            inMST[u] = true;
            if (parent[u] != -1)
            {
                cout << names[parent[u]] << " - " << names[u] << " : " << key[u] << " km\n";
                totalCost += key[u];
                edgesChosen++;
            }
            for (Node<Edge>* e = adjList[u].getHead(); e != nullptr; e = e->next)
            {
                int v = e->data.to;
                if (!inMST[v] && e->data.weight < key[v])
                {
                    key[v] = e->data.weight;
                    parent[v] = u;
                    heap.insert(key[v], v);
                }
            }
        }
    }
    cout << "Connections selected: " << edgesChosen << endl;
    cout << "Total Network Cost: " << totalCost << " km\n";
    bool connected = (components == 1);
    if (!connected)
    {
        cout << "Note: network is not fully connected (" << components << " separate groups), so this is a spanning forest.\n";
    }
    delete[] key;
    delete[] parent;
    delete[] inMST;
    return connected;
}
void Graph::saveTo(ofstream& out) const
{
    for (int i = 0; i < vertexCount; i++)
    {
        out << "L|" << names[i] << "\n";
    }
    for (int i = 0; i < vertexCount; i++)
    {
        for (Node<Edge>* e = adjList[i].getHead(); e != nullptr; e = e->next)
        {
            if (e->data.to > i)      
            {
                out << "R|" << names[i] << "|" << names[e->data.to] << "|" << e->data.weight << "\n";
            }
        }
    }
}