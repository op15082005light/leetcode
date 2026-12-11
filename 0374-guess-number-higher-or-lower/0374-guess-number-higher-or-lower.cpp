/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 
  int guess(int num){

  }
 */

class Solution {
public:
    int guessNumber(int n) {
        int s=0;
       int e=n;
       int m;
        while(s<=e){
             m= s+(e-s)/2;
            int a=guess(m);
            if(a==0)return m;
            else if(a==1)s=m+1;
            else e=m-1;
        }return s;
    }
};