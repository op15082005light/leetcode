class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int,int> >q;
        for(int i=0;i<tickets.size();i++){
            q.push({tickets[i],i});
        }
        int t=0;
        int a=tickets[k];
        while(a>0){
            int s=q.size();
            while(s>0){
                t++;
                int b=q.front().first-1;
                int c=q.front().second;
                
                q.pop();
                if(b==0 && c==k)return t;
                if(b>0)q.push({b,c});
                s--;
            }a--;
        }return t;
    }
};