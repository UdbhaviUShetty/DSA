class Solution {
public:
    string frequencySort(string s) {
        
        map<char,int> hash;
        for(auto ch:s)
        {
            hash[ch]++;
        }
        vector<pair<int,char>> vec;
        for(auto i:hash)
        {
            vec.push_back({i.second,i.first});
        }
        sort(vec.rbegin(),vec.rend());
        string ans;
        for(auto i:vec)
        {
            ans.append(i.first,i.second);
        }
        return ans;

    }
};