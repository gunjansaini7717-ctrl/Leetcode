class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int>charMap;
        int left = 0;
        int max_len = 0;
        int max_freq = 0;

        for(int right=0; right<s.size(); right++){
            charMap[s[right]]++;
            max_freq = max(max_freq, charMap[s[right]]);

            while((right-left+1) - max_freq > k){
                charMap[s[left]]--;
                left++;
            }
            max_len = max(max_len, right-left+1);
        }
        return max_len;
    }
};