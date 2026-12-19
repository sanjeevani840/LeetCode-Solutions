class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n=bills.size();
        int change5=0,change10=0,change20=0;
        for(int i=0;i<n;i++){
            if(bills[i]==5)change5+=bills[i];
            else if(bills[i]==10){
                change5-=5;
                if(change5<0)return false;
                change10+=10;
            }else{
               if(change10>=10 && change5>=5){
                change10-=10;
                change5-=5;
               }
               else{
                change5-=15;
                if(change5<0)return false;
               } 
            }
        }
        return true;
    }
};