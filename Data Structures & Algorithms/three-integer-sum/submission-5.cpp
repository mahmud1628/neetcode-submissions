class Solution {
    vector<vector<int>> twoSum(vector<int> & nums, int pos) {
        unordered_set<int> m;

        vector<vector<int>> triplets; 

        int target = 0 - nums[pos];

        for(int i = pos + 1; i < nums.size(); i++) {
            int t = target - nums[i];
            if(m.find(t) != m.end()) {
                vector<int> p = {nums[pos], nums[i], t};
                sort(p.begin(), p.end());
                triplets.push_back(p);
            }
            else m.insert(nums[i]);
        }

        return triplets;
    }
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        set<vector<int>> res;

        for(int i = 0; i < nums.size(); i++) {
            vector<vector<int>> ts = twoSum(nums, i);
            for(auto p : ts) {
                res.insert(p);
            }
        }

        vector<vector<int>> r;

        for(auto i : res)
            r.push_back(i);

        return r;
    }
};
