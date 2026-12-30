class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int l = 0;int h = 0;int maxl = 0;
        unordered_map<char,int> m;
        while(h<n){
            m[s[h]]++;
            while(m[s[h]] > 1){
                m[s[l]]--;
                l++;
            }
            maxl = max(maxl,h-l+1);
            h++;
        }
        return maxl;
    }
};