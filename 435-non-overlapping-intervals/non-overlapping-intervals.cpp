class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int overlap=0;
        int free=INT_MIN;
        sort(intervals.begin(),intervals.end(),[](const vector<int>&a , const vector<int>&b) {
             return a[1]<b[1];
        });
        
        for(auto i: intervals)
        {
            if(i[0]>=free)
            {
                overlap=overlap+1;
                free=i[1];
            }
        }
        return intervals.size()-overlap;
    }
};