class Solution {
public:
    bool canMeasureWater(int x, int y, int t) {
        if(x+y<t)return false;
        if(t==0)return true;
        return t%gcd(x,y)==0;
    }
};