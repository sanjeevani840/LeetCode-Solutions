class Solution {
public:
int rowNum(vector<vector<int>> & mat,int col,int n){
  
    int maxele=mat[0][col];
    int ind=0;
    for(int i=0;i<n;i++){
        if(mat[i][col]>maxele){
            maxele=mat[i][col];
            ind=i;
        }
    }
    return ind;
}
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
       int m=mat.size();
       int n=mat[0].size();

       int low=0,high=n-1;

       while(low<=high){
        int mid=low+(high-low)/2;

        int row=rowNum(mat,mid,m);

        int left=(mid-1>=0)?mat[row][mid-1]:-1;
        int right=(mid+1<=n-1)?mat[row][mid+1]:-1;
        if(mat[row][mid]>left && mat[row][mid]>right){
            vector<int> ans={row,mid};
            return ans;
        }
        else if(mat[row][mid]<left)high=mid-1;
        else low=mid+1;
       }
       return {-1,-1}; 
    }
};