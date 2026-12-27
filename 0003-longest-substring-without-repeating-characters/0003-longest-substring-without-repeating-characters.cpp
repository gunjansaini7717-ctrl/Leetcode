/*class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>charMap;
        int left = 0;
        int maxLen = 0;
        
        for(int right = 0; right<s.size(); right++){
            char currentChar = s[right];

            if(charMap.find(currentChar) != charMap.end() && charMap[currentChar] >= left){
                left = charMap[currentChar] + 1;
            }

            charMap[currentChar] = right;
            maxLen = max(maxLen, right-left+1);
        }
    return maxLen;
    }
};*/

class Solution{
public:
    int lengthOfLongestSubstring(string s){
        unordered_map<char, int>charmap;
        int left = 0;
        int maxLen = 0;

        for(int right=0; right<s.size(); right++){
            char currentChar = s[right];

            if(charmap.find(currentChar) != charmap.end() && charmap[currentChar] >= left){
                left = charmap[currentChar] + 1;

            }
            charmap[currentChar] = right;
            maxLen = max(maxLen, right - left + 1);
        }
    return maxLen;
    }
};










