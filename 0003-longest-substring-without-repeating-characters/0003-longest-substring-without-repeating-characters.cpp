class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mp;
         // best sliding window problem
         
        int maxLen = 0;
        int left = 0;

        for(int i = 0; i < s.size(); i++) {

            // If duplicate found inside current window
            if(mp.find(s[i]) != mp.end() && mp[s[i]] >= left) {
                left = mp[s[i]] + 1;
            }

            mp[s[i]] = i;  // update index
            maxLen = max(maxLen, i - left + 1);
        }

        return maxLen;  
    }
};