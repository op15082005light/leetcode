class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& o, int row, int col) {
        
        vector<vector<int>>ans(row,vector<int>(col));

        if(row*col<o.size() || row*col>o.size())
        {
         vector<vector<int>>a;
         return a;}

    int k=0;

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                ans[i][j]=o[k++];
            }
        }return ans;
    }
};