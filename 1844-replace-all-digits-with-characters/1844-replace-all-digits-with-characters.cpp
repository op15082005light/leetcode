class Solution {
public:
    char shift(char c,char a){
        int i=a-'0';
        return c+i;
    }
    string replaceDigits(string s) {
        int i=0;
        while(i<s.size()){
            if(s[i]>='0' && s[i]<='9'){
                s[i]=shift(s[i-1],s[i]);
                i++;
            }i++;
        }return s;
    }
};