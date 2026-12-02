class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if(n <= 2) return 0;
        int total = 0;
        vector<int> prefix_max(n);
        vector<int> suffix_max(n);

        prefix_max.push_back(INT_MIN);
        suffix_max.push_back(INT_MIN);

        for(int i = 1; i < n; i++) {
            prefix_max[i] = max(prefix_max[i - 1], height[i - 1]);
        }

        for(int i = n - 2; i >= 0; i--) {
            suffix_max[i] = max(suffix_max[i + 1], height[i + 1]);
        }

        for(int i = 1; i < n - 1; i++) {
            total += max(min(prefix_max[i], suffix_max[i]) - height[i], 0);
        }

        return total;
    }
};
