class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        stack<int> s;
        vector<int> ans(n,0);

        int prev=0;

        for(string log:logs){
            stringstream ss(log);
            string id,status,time;

            getline(ss,id,':');
            getline(ss,status,':');
            getline(ss,time,':');

            int a=stoi(id);
            int t=stoi(time);

            if(status=="start"){
                if(!s.empty()){
                    ans[s.top()]+=t-prev;
                }

                s.push(a);
                prev=t;
            }
            else{
                ans[s.top()]+=t-prev+1;
                s.pop();
                prev=t+1;
            }
        }

        return ans;
    }
};