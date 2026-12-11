class Solution {
public:
int numberOfDays(vector<int>& weights,int capacity,int n){
    int days=1;
    int load=0;
    for(int i=0;i<n;i++){
        if(load+weights[i]<=capacity)load+=weights[i];
        else{
            days+=1;
            load=weights[i];
        }
    }
    return days;
}

    int shipWithinDays(vector<int>& weights, int days) {

        int n=weights.size();

        int low= *max_element(weights.begin(),weights.end());
  int high=0;
  for(int i=0;i<n;i++){
    high+=weights[i];
  }
      int ans=INT_MAX;
        while(low<=high){
            int mid=low+(high-low)/2;
            int daysNum=numberOfDays(weights,mid,n);
           if(daysNum<=days){
            ans=min(ans,mid);
            high=mid-1;

           }
           else  low=mid+1;

        }
        return ans;
    }

};