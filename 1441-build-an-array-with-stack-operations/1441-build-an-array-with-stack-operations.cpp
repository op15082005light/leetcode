class Solution {
public:
    vector<string> buildArray(vector<int>& t, int n) {
        stack<int>s;
        vector<string>ans;
        int i=0;
int a=1;
       while(i<t.size() && a<=n){
        if(s.empty()){
            s.push(a);
            ans.push_back("Push");
           
        }else{
            s.push(a);
            ans.push_back("Push");
        }
        a++;
        if(s.top()==t[i]){
            i++;
        }else{
            s.pop();
            ans.push_back("Pop");

        }
       }return ans;
    }
};