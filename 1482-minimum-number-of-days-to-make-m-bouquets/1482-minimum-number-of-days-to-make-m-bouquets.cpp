class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        
        if((long long) m*k > n)return -1;

       
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        int low = *min_element(bloomDay.begin(),bloomDay.end());
       
        int ans=INT_MAX;
        while(low<=high){
            int mid=low+(high-low)/2;
            int cnt=0;
            //I did error here i was not updating its value but while dry run i was updating it properly practice dry run

            int boqutMade=0;

            for(int i=0;i<n;i++){
                if(bloomDay[i]<=mid)cnt++;
               else{
                boqutMade+=cnt/k;
                 cnt=0;
               }  
            }
            boqutMade+=cnt/k;
            if(boqutMade>=m){
                high=mid-1;
               ans=min(ans,mid);
        }else low=mid+1;
    }
    return ans;
    }
};