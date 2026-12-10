class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int high=INT_MIN;
        int ans=INT_MAX;
        for(int i=0;i<piles.size();i++)high=max(high,piles[i]);
        if(h==piles.size())return high;
        else{
            int low=1;
            while(low<=high){
                int mid=low+(high-low)/2;
                long long hrTook=0;
                for(int i=0;i<piles.size();i++){
                    if(piles[i]%mid == 0)hrTook+=piles[i]/mid;
                    else hrTook+=(piles[i]/mid)+1;
                }
                if(hrTook>h)low=mid+1;
                else if(hrTook<=h){
                    high=mid-1;
                    ans=min(mid,ans);
                }
              
            }
            return ans;
        }
        
    }
};