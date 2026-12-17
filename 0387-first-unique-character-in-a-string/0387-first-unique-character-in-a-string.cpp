class Solution {
public:
    int firstUniqChar(string s) {
        queue<pair<char,int>>q;
        int arr[26]={0};

        for(int i=0;i<s.size();i++){
            arr[s[i]-'a']++;
            q.push({s[i],i});
        }
        while(!q.empty()){
            if(arr[q.front().first-'a']==1)return q.front().second;
            q.pop();
        }return -1;
    }
};