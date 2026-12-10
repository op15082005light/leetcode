class Solution {
public:

    vector<vector<bool>> change(vector<vector<bool>> cheak, int a, int b, int n) {    
        for(int i = 0; i < n; i++) {
            cheak[i][b] = 0;
        }     
        for(int i = 0; i < n; i++) {
            cheak[a][i] = 0;
        }
        int i = a, j = b;
        while(i < n && j < n) {
            cheak[i][j] = 0;
            i++;
            j++;
        }
        i = a;
        j = b;
        while(i < n && j >= 0) {
            cheak[i][j] = 0;
            i++;
            j--;
        }return cheak;
    }


    void res(int i, vector<vector<string>>& ans, vector<vector<bool>> cheak, int n,vector<string> temp, string row,int a ,int b) {

        if(i >= n) {
            ans.push_back(temp);
            return;
        }
        if(a!=-1&& b!=-1)
        cheak=change(cheak,a,b,n);
        for(int j = 0; j < n; j++) {
            if(cheak[i][j] == 1) {
                row[j] = 'Q';
                temp.push_back(row);

                //change(cheak, i, j, n);

                res(i + 1, ans, cheak, n, temp, string(n, '.'),i,j);

                row[j] = '.';
                temp.pop_back();
               
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<vector<bool>> cheak(n, vector<bool>(n, true));
        vector<vector<string>> ans;

        vector<string> temp;

        string row(n, '.');

        res(0, ans, cheak, n, temp, row,-1,-1);

        return ans;
    }
};