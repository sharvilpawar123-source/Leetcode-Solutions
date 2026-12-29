# 210. Course Schedule II

### Difficulty: Medium

## Description
There are a total of numCourses courses you have to take, labeled from 0 to numCourses - 1. You are given an array prerequisites where prerequisites[i] = [ai, bi] indicates that you must take course bi first if you want to take course ai.


	For example, the pair [0, 1], indicates that to take course 0 you have to first take course 1.


Return the ordering of courses you should take to finish all courses. If there are many valid answers, return any of them. If it is impossible to finish all courses, return an empty array.

 
Example 1:


Input: numCourses = 2, prerequisites = [[1,0]]
Output: [0,1]
Explanation: There are a total of 2 courses to take. To take course 1 you should have finished course 0. So the correct course order is [0,1].


Example 2:


Input: numCourses = 4, prerequisites = [[1,0],[2,0],[3,1],[3,2]]
Output: [0,2,1,3]
Explanation: There are a total of 4 courses to take. To take course 3 you should have finished both courses 1 and 2. Both courses 1 and 2 should be taken after you finished course 0.
So one correct course order is [0,1,2,3]. Another correct ordering is [0,2,1,3].


Example 3:


Input: numCourses = 1, prerequisites = []
Output: [0]


 
Constraints:


	1 <= numCourses <= 2000
	0 <= prerequisites.length <= numCourses * (numCourses - 1)
	prerequisites[i].length == 2
	0 <= ai, bi < numCourses
	ai != bi
	All the pairs [ai, bi] are distinct.

## Submission Details
- **Status**: Accepted
- **Runtime**: 72
- **Memory**: 17224000
- **Language**: cpp

## Code
```cpp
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
```
