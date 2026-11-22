#include <vector>
#include <queue>
#include <list>
#include <iostream>


class Graph{
    int V;
    std::list<int>* l;

public:
    Graph(int V){
        this->V = V;
        l = new std::list<int> [V];
    }
    void addEdge(int u, int v){
        l[u].push_back(v);
    }

    void topoloticalSort(std::vector<int>& result){
        std::vector<int> indegree(V, 0);
        std::queue<int> Q;

        for(int u=0; u<V; u++){
            for(int v : l[u]){
                indegree[v]++;
            }
        }
        for(int i=0; i<V; i++){
            if(indegree[i] == 0) Q.push(i);
        }

        while(Q.size() > 0){
            int curr = Q.front();
            Q.pop();
            result.push_back(curr);

            for(int v : l[curr]){
                indegree[v]--;
                if(indegree[v] == 0) Q.push(v);
            }
        }
    }
};

int main(){
    Graph g(6);
    std::vector<int> result;

    g.addEdge(3, 1);
    g.addEdge(2, 3);
    g.addEdge(4, 0);
    g.addEdge(4, 1);
    g.addEdge(5, 0);
    g.addEdge(5, 2);

    g.topoloticalSort(result); // O(V + E)

    for(auto i : result){
        std::cout << i << " ";
    }
    std::cout << std::endl;

    return 0;
}