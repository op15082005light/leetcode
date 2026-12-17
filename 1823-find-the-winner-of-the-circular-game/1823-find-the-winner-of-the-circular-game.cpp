class Solution {
public:
    int findTheWinner(int n, int k) {
        // queue<int>q;
        // for(int i=1;i<=n;i++){
        //     q.push(i);
        // }
        // while(q.size()!=1){
        //     int a=k;
        //     while(a>1){
        //         a--;
        //         int i=q.front();
        //         q.pop();
        //         q.push(i);
        //     }q.pop();
        // }return q.front();
        int ans=0;
        for(int i=2;i<=n;i++){
            ans=(ans+k)%i;
        }return ans+1;
    }
};