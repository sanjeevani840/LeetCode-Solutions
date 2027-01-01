class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
         int n=nums.size();
        
        int val1=0;
       
      
        int val2=0;
        int cnt1=0;
        int cnt2=0;

        for(int i:nums){
            if(i==val1)cnt1++;
            else if(i==val2)cnt2++;
            else if(cnt1==0){
                val1=i;
                cnt1=1;

            }

            else if(cnt2==0){
                val2=i;
                cnt2=1;
            }
            else {
                cnt1--;
                cnt2--;
            }
        }

        cnt1=0;
        cnt2=0;
        for(int i:nums){
            if(i==val1)cnt1++;
            else if(i==val2)cnt2++;
        }

vector<int> ans;
int limit = n/3;
if(cnt1>limit)ans.push_back(val1);
if(cnt2>limit)ans.push_back(val2);
return ans;
    }
};