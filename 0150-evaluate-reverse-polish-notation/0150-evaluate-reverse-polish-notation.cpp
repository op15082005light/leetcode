class Solution {
public:
    string val[4]={"*","+","-","/"};

    bool cheak(string s){
        for(string i:val){
            if(i==s)return true;
        }return false;
    }

    int evalRPN(vector<string>& t) {
        stack<int>s;
        int i=0;
        while(i<t.size()){
            if(cheak(t[i])){
                int b=s.top();
                s.pop();

                int a=s.top();
                s.pop();

                if(t[i]=="*")a*=b;
                else if(t[i]=="+")a+=b;
                else if(t[i]=="-") a-=b;
                else a/=b;
                s.push(a);
            }
            else{
                s.push(stoi(t[i]));
            }i++;
            
        }


        return s.top();
    }
};