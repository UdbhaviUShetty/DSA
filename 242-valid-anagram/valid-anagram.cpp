class Solution {
public:
    bool isAnagram(string s, string t) {
    if(s.size()!=t.size())
        return false;
      vector<int> ss(26,0);
      vector<int> tt(26,0);
      for(auto i:s)
      {
        ss[int(i)-97]++;;
      }
      for(auto i:t)
      {
        tt[int(i)-97]++;;
      }
    if(ss==tt)
        return true;
    else
        return false;

    }
};