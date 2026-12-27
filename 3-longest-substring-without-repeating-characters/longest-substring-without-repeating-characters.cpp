class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> lastseen(256, -1);
        int left = 0;
        int maxlength = 0;
        for(int right = 0; right < s.length(); right++){
            unsigned char ch = s[right];
            if(lastseen[ch] >= left) left = lastseen[ch] + 1;
            lastseen[ch] = right;
            int currentlength = right - left + 1;
            maxlength = max(maxlength, currentlength);
        }
        return maxlength;
    }
};