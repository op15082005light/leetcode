class Solution {
public:
    void res(int i, int n, vector<vector<string>>& ans,
             vector<string>& temp,
             vector<int>& col,
             vector<int>& leftDiagonal,
             vector<int>& rightDiagonal) {

        if(i == n) {
            ans.push_back(temp);
            return;
        }

        for(int j = 0; j < n; j++) {

            if(col[j] == 0 &&
               leftDiagonal[i + j] == 0 &&
               rightDiagonal[i - j + n - 1] == 0) {

                temp[i][j] = 'Q';

                col[j] = 1;
                leftDiagonal[i + j] = 1;
                rightDiagonal[i - j + n - 1] = 1;

                res(i + 1, n, ans, temp,
                    col, leftDiagonal, rightDiagonal);

                temp[i][j] = '.';

                col[j] = 0;
                leftDiagonal[i + j] = 0;
                rightDiagonal[i - j + n - 1] = 0;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>> ans;

        vector<string> temp(n, string(n, '.'));

        vector<int> col(n, 0);
        vector<int> leftDiagonal(2*n - 1, 0);
        vector<int> rightDiagonal(2*n - 1, 0);

        res(0, n, ans, temp, col, leftDiagonal, rightDiagonal);

        return ans;
    }
};