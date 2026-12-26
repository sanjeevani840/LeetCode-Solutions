class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int maxdist=0;
        if(n==1)return true;
        
        for(int i=0;i<nums.size();i++){
           if(maxdist<i)return false;
           maxdist=max(maxdist,nums[i]+i);
        }
        return true;
    }
};