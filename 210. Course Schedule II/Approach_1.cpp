class Solution {
public:
// it detect cycle (if detected ans not found )
    bool helper(int src,vector<vector<int>>& prerequisites,vector<bool>&recPath,vector<bool>&vis){
        vis[src]=true;
        recPath[src]=true;
        for(int i=0;i<prerequisites.size();i++){
            int v=prerequisites[i][0];
            int u=prerequisites[i][1];
            if(src==u){
                if(!vis[v]){
                  if( helper(v,prerequisites,recPath,vis)){
                    return true;
                  }
                }
                else if(recPath[v]){
                    return true;
                }
                }
            }
            recPath[src]=false;
            return false;
        }
    
// if cycle not detected then it calls and include the val in stack in the req order
    void helper1(int src, vector<vector<int>>&prerequisites,vector<bool>&vis,stack<int>&s){
        vis[src]=true;
        for(int i=0;i<prerequisites.size();i++){
            int v=prerequisites[i][0];
            int u=prerequisites[i][1];
            if(src==u){
                if(!vis[v]){
                    helper1(v,prerequisites,vis,s);
                }
            }
        }
        s.push(src);
        
    }


    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<bool>recPath(numCourses,false);
        vector<bool>vis(numCourses,false);
        vector<int> ans;
        // if cycle exist then return empty ans
        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
            if(helper(i,prerequisites, recPath, vis)){
                return ans;
            }
            }
        }
        // if cycle not exist calc for exact ans ( as if no cycle ,ans will be exist )
        stack<int>s;
        vis.assign(numCourses,false);
        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                helper1(i,prerequisites,vis,s);
            }
        }
        while(s.size()>0){
            ans.push_back(s.top());
            s.pop();
        }
    return ans;
    }

};