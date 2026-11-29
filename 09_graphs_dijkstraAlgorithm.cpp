#include <iostream>
#include <vector>


class Graph{
    int dest;
    int weight;

public:
    Graph(int dest, int weight){
        this->dest = dest;
        this->weight = weight;
    }
};

void dijkstra(int src, std::vector<std::vector<Graph>>& g, int V){
    std::vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    
    std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> pq;

    

}

int main(){
    int V = 6;
    std::vector<std::vector<Graph>> g(V);

    return 0;
}