class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size() - 1;

        int max_area = -1;

        while(left < right) {
            int area = min(heights[left], heights[right]) * (right - left);
            max_area = max(area, max_area);

            if(heights[left] < heights[right]) left++;
            else right--;
        }

        return max_area;
    }
};
