class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        vector<pair<int,int>> minIntervals;
  int n=intervals.size();
  if(n==1)return 0;
        for(int i=0;i<n;i++){
            minIntervals.push_back({intervals[i][1],intervals[i][0]});
        }
  sort(minIntervals.begin(),minIntervals.end());
        int lastind=INT_MIN;
        int cnt=0;
        for(auto it: minIntervals){
            if(it.second>=lastind){
                lastind=it.first;
            }
            else cnt++;
        }
        return cnt;
    }
};