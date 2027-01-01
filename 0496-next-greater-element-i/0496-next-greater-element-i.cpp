/*class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>arr;
        int curr_idx = 0;
        for(int i=0; i<nums1.size(); i++){
            for(int j=0; j<nums2.size(); j++){
                if(nums1[i] == nums2[j]){
                    curr_idx = j+1;

                    while(curr_idx < nums2.size() && nums2[curr_idx] <= nums1[i]){
                        curr_idx++;
                        
                    }
                    if(curr_idx < nums2.size()){
                        arr.push_back(nums2[curr_idx]);
                    }
                    else{
                        arr.push_back(-1);
                    }
                    break;
                    
                }
            }
        }
        return arr;
    }
};*/


class Solution{
public:
    vector<int> nextGreaterElement(vector<int>nums1, vector<int>nums2){
        stack<int> st;
        unordered_map<int, int> nextGreater;

        for(int i=nums2.size()-1 ; i>=0; i--){
            int num = nums2[i];
            while(!st.empty() && st.top() <= num){
                st.pop();
            }
            if(st.empty()){
                nextGreater[num] = -1;
            }
            else{
                nextGreater[num] = st.top();
            }
            st.push(num);
        }

        vector<int> ans;
        ans.reserve(nums1.size());
        for(int num : nums1){
            ans.push_back(nextGreater[num]);
        }
    return ans;
    }
};