class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int> mapping;
        int left = 0;
        int max_count = 0;

        for(int right=0; right<fruits.size(); right++){
            mapping[fruits[right]]++;

            while(mapping.size() > 2){
                mapping[fruits[left]]--;
                if(mapping[fruits[left]] == 0){
                    mapping.erase(fruits[left]);
                }
                left++;
            }
            max_count = max(max_count, right-left+1);
        } 
    return max_count;
    }
};