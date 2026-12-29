class Solution {
public:

   void helper(vector<vector<int>>& image, int sr, int sc, int color,vector<vector<bool>>&vis, int m, int n,int original){
    if(sr>=m||sr<0||sc>=n||sc<0||vis[sr][sc]|| image[sr][sc]!=original){
        return ;
    }
    vis[sr][sc]=true;
    image[sr][sc]=color;
    helper(image,sr-1,sc,color,vis,m,n,original);
    helper(image,sr+1,sc,color,vis,m,n,original);
    helper(image,sr,sc-1,color,vis,m,n,original);
    helper(image,sr,sc+1,color,vis,m,n,original);

   }



    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m=image.size();
        int n=image[0].size();
        int original=image[sr][sc];
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        helper(image, sr, sc, color, vis, m, n, original);
    return image;
    }
};