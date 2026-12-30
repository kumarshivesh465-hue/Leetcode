class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int l = 0;int h;int maxl = 0;
        unordered_map<char,int> m;
        for(h = 0; h < n; h++){
            m[s[h]]++;
            while(m[s[h]] > 1){
                m[s[l]]--;
                l++;
            }
            maxl = max(maxl,h-l+1);
        }
        return maxl;
    }
};