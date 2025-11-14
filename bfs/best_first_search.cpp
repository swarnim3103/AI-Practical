#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>
using namespace std;
struct edge{
    int to;
    int cost;
};
void bfs(unordered_map<int,vector<edge>>& graph,unordered_map<int,int>&heuristic,int goal,int start){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> pq;
    pq.push({heuristic[start],start});
    unordered_map<int,bool>visited;
    while(!pq.empty()){
        int node=pq.top().second;
        pq.pop();
        if(visited[node])continue;
        visited[node]=true;
        cout<<node;
        if(node==goal){
            cout<<"goal reached";
            return;
        }else{
            for(auto &edge :graph[node]){
                if(!visited[edge.to]){
                    pq.push({heuristic[edge.to],edge.to});
                }
            }

        }

    }
    cout<<"goal not reached";

}

int main(){

    return 0;
}
