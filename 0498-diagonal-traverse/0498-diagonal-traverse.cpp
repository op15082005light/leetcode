class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();

        int i=0;
        int j=0;
        vector<int>ans;
        while(ans.size()<m*n){

            //upword
            while(i<m &&i>=0 && j<n && j>=0){
                ans.push_back(mat[i][j]);
                i--;
                j++;
            }
           // Adjust position
            if(j == n) {
                i += 2;
                j--;
            }
            else {
                i++;
            }

            if(ans.size() >= m*n) break;
            //down
            while(i<m &&i>=0 && j<n && j>=0){
                ans.push_back(mat[i][j]);
                i++;
                j--;
            }
            if(i==m){
            j+=2;
            i--;}
            else{
                j++;
            }
        }return ans;
    }
};