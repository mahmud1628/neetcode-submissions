class Solution {

public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> res;

        for(int i = 0; i < nums.size(); i++) {
            if(i > 0 && nums[i] == nums[i - 1]) continue; // if the current number is equal to the previous one, then skip since we already handled the same number in the previous index

            int target = 0 - nums[i];
            int left = i + 1;
            int right = nums.size() - 1;
            int prev_pair_first = nums[0] - 1;
            int prev_pair_second = prev_pair_first; // these two are for skipping same triplets

            while(left < right) {
                int s = nums[left] + nums[right];

                if(s == target) {
                    if(prev_pair_first == nums[left] && prev_pair_second == nums[right]) {
                        left++;
                        right--;
                        continue;
                    }
                    res.push_back({nums[i], nums[left], nums[right]});
                    prev_pair_first = nums[left];
                    prev_pair_second = nums[right];
                    left++;
                    right--;
                }
                else if(s < target) left++;
                else right--;
            }
        }

        return res;
    }
};
