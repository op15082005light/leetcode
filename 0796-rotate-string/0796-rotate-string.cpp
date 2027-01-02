class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size()!=goal.size())return false;
        int count=-1;
        int n=s.size();

        if(n==0)return true;

        for(int i=0; i<s.size();i++){
                count++;
            if(s[i]==goal[0]){
                rotate(s.begin(),s.begin()+count,s.end());
            if(s==goal)return true;
                rotate(s.begin(), s.end() - count, s.end());
            }
        }
           
            return false;
    }
};