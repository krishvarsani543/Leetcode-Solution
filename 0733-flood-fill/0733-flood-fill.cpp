class Solution {
public:
void dfs(vector<vector<int>>& image,int i,int j,int m,int n,int color,vector<vector<bool>>& visit,int oc){
         if( i<0 || i>=m || j<0 || j>=n || visit[i][j] || oc!=image[i][j]){
            return;
         }
         image[i][j]=color;
         visit[i][j]=true;

         dfs(image,i+1,j,m,n,color,visit,oc);
          dfs(image,i-1,j,m,n,color,visit,oc);
           dfs(image,i,j+1,m,n,color,visit,oc);
            dfs(image,i,j-1,m,n,color,visit,oc);

}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m=image.size();
        int n=image[0].size();
        vector<vector<bool>>visit(m,vector<bool>(n,false));
        int oc=image[sr][sc];
        dfs(image,sr,sc,m,n,color,visit,oc);

        return image;
    }
};