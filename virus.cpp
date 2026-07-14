#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <queue>
#include <cstring>

using namespace std;

vector<int> adj[100005]; // this for relation enter the nodes 
bool visited[100005]; // if entering any node make the i of this node true

bool seatchNode(int v , vector<int> &getwas){
    for(size_t i = 0; i< getwas.size();i++){
        if(getwas[i] == v) return true;
    }
    return false;
}

void bfs(int node , vector<int> &getwas){
    // we need to reset the visited table all of time 
    memset(visited , false , sizeof(visited)); // rest all the value of the table
    queue<int> q;
    q.push(node);
    visited[node] = true;

    while(!q.empty()){
        int current = q.front(); // first element in the queue
        q.pop(); // remove the element in the queue

        for(int neighbor : adj[current]){
            if(!visited[neighbor]){
                // we need to check if the neighbor it's a getwas or not
                if(seatchNode(neighbor , getwas)){
                    // first we need to print the (x,y) of eget
                    cout<< current << " " << neighbor << endl;
                    // know the second we need to delete the relation enter current and neighbor
                    auto it1 = find(adj[current].begin() , adj[current].end() , neighbor);
                    // this return the index of the neoghbor in to the current 
                    if(it1 != adj[current].end()){
                        adj[current].erase(it1); // erase thie for reomve the relation enter the current and neighbor 
                    }
                    // know we remove the relation enter neighbor and current
                    auto it2 = find(adj[neighbor].begin() , adj[neighbor].end() , current);
                    if(it2 != adj[neighbor].end()){
                        adj[neighbor].erase(it2);
                    }
                    // know we make return because we can seleste just one relation
                    return;

                }else {
                    // if not we add the neighbor to queue
                    q.push(neighbor);
                    // and make the index of neighbor true for not repeted
                    visited[neighbor] = true;
                }

            }
        }
    }

}
/**
 * Auto-generated code below aims at helping you parse
 * the standard input according to the problem statement.
 **/

int main()
{
    int n; // the total number of nodes in the level, including the gateways
    int l; // the number of links
    int e; // the number of exit gateways
    cin >> n >> l >> e; cin.ignore();
    for (int i = 0; i < l; i++) {
        int n1; // N1 and N2 defines a link between these nodes
        int n2;
        cin >> n1 >> n2; cin.ignore();
        adj[n1].push_back(n2);
        adj[n2].push_back(n1);
    }
    vector<int> getwas;
    for (int i = 0; i < e; i++) {
        int ei; // the index of a gateway node
        cin >> ei; cin.ignore();
        getwas.push_back(ei);
    }

    // game loop
    while (1) {
        int si; // The index of the node on which the Bobnet agent is positioned this turn
        cin >> si; cin.ignore();

        // Write an action using cout. DON'T FORGET THE "<< endl"
        // To debug: cerr << "Debug messages..." << endl;
        bfs(si , getwas);
        // Example: 0 1 are the indices of the nodes you wish to sever the link between
        
    }
}


