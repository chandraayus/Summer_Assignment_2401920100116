class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length()!= t.length())
        return false;
        unordered_map<char,int>frequency;
        for (auto it:s)
            frequency[it]++;
        for(auto it:t)
            frequency[it]--;
        for(auto it : frequency)
        {
            if(it.second !=0)
            return false;
        }
        return true;
    }
};