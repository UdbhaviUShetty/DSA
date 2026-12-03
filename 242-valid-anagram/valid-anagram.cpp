class Solution {
public:
    bool isAnagram(string s, string t) {

        vector<int> strs;
        vector<int> strt;
        for(auto i:s)
        {
            strs.push_back(int(i));
        }
        for(auto i:t)
        {
            strt.push_back(int(i));
        }
        sort(strs.begin(),strs.end());
        sort(strt.begin(),strt.end());
        if(strs==strt)
            return true;
        else
            return false;
        
    }
};