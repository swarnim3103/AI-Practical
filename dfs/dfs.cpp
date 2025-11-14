#include<iostream>
#include<vector>
using namespace std;

//dfs with a goal 
bool dfs(vector<vector<int>>& grid,int goal,int start,vector<bool>& visited,vector<int> &path){
    visited[start]=true;
    path.push_back(start);
    cout<<"visiting "<<start<<endl;
    int i=0;
    if(start==goal){
        return true;
    }
    while(i<grid[start].size()){
        if(grid[start][i]==1 &&visited[i]==false ){
            if(dfs(grid,goal,i,visited,path)){
                return true;
            }
        }
        i++;
    }
    cout<<"backtrackking"<<start<<endl;
    path.pop_back();
    
    return false;


}
int main(){
    vector<vector<int>> grid;
    vector<bool>visited;
    vector<int> path;
    int goal;
    int start;

    return 0;
}
