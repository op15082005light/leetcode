class Solution {
public:
    int dayOfYear(string date) {
        int year=0;
        int month=0;
        int day=0;
        int ans=0;
        for(int i=0;i<date.size();i++){
            if(i<4) year=year*10+(date[i]-'0');
            else if(i==4 || i==7)continue;
            else if(i<7)month=month*10+(date[i]-'0');
            else day=day*10+(date[i]-'0');
        }
        bool leap=false;
        if(year%400==0)leap=true;
        else if(year%4==0 && year%100!=0)leap=true;
        else leap=false;
        int arr[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        if(leap && month>2)ans++;
        month-=2;
        while(month>-1){
            ans+=arr[month];
            month--;
        }
        ans+=day;
        return ans;
    }
};