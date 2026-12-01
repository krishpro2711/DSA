class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
        return 0;

    sort(nums.begin(), nums.end());

    int count = 0;
    int count3 = 1;

    for(int i = 0; i < nums.size() - 1; i++) {

        if(nums[i] + 1 == nums[i + 1]) {
            count++;
        }
        else if(nums[i] != nums[i + 1]) {
            count3 = max(count3, count + 1);
            count = 0;
        }
        else {
            continue;  
        }
    }

    
    count3 = max(count3, count + 1);

    return count3;

    }
};