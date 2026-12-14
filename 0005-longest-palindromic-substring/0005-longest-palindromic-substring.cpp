class Solution {
public:
 void search(vector<int>&pos , string s,int i,int j){
    int s1=i;
    int e=j;
    while(s1>=0 && e<s.size()){
        if(s[s1]==s[e]){
            s1--;
            e++;

        }else{
                break;
    }
        }
        s1++;
        e--;

        int i1=pos[0];
        int i2=pos[1];
        if(e-s1>i2-i1){
        pos[0]=s1;
        pos[1]=e;
        }
}
    string longestPalindrome(string s) {
        vector<int>pos(2,0);
        string ans="";
        if(s.size()<=1)return s;
        for(int i=0;i<s.size()-1;i++){
            search(pos,s,i,i);
            search(pos,s,i,i+1);

        }
        for(int i=pos[0];i<=pos[1];i++){
        ans=ans+s[i];
    }return ans;
    }
};