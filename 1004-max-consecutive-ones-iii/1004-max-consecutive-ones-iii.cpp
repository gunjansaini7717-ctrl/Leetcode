/*class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0; int right = 0;
        int zeros = 0;
        int maxlen = 0;

        while(right < nums.size()){
            if(nums[right] == 0){
                zeros++;
            }
            while(zeros > k){
                if(nums[left] == 0){
                    zeros--;
                }
                left++;
            }
            maxlen = max(maxlen, right-left+1);
            right++;
        }
        return maxlen;
    }
};*/

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        //your code goes here
        int zeros = 0;
        int max_count = 0;
        int left = 0; int right = 0;

        while(right < nums.size()){
            if(nums[right] == 0){
                zeros++;
            }
            while(zeros > k){
                if(nums[left] == 0){
                    zeros--;
                }
            left++;
            }
            max_count = max(max_count, right - left + 1);
            right++;
        }
    return max_count;
    }
};