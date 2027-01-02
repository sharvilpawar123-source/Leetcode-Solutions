class Solution {
public:

    void dfsHelper(int src,vector<bool>&vis, vector<vector<int>>&graph,vector<int>&temp,vector<vector<int>>&ans){
        vis[src]=true;
        temp.push_back(src);
        if(src==graph.size()-1){
            ans.push_back(temp);
        }
        for(int neigh:graph[src]){
            if(!vis[neigh]){
                dfsHelper(neigh,vis,graph,temp,ans);
            }
        }
        temp.pop_back();
        vis[src]=false;
    }


    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>>ans;
        int m=graph.size();
        vector<int>temp;
        vector<bool>vis(m,0);
             dfsHelper(0,vis,graph,temp,ans);
       
       return ans;
    }
};