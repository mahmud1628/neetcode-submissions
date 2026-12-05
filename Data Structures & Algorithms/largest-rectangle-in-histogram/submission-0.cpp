class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();

        int max_area = 0;

        for(int i = 0; i < n; i++) {
            if(i > 0 && heights[i] == heights[i - 1]) continue;
            int height = heights[i];

            int right = i;

            while(right < n && heights[right] >= height) right++;
            right--;

            int left = i;
            while(left >= 0 && heights[left] >= height) left--;
            left++;

            int width = right - left + 1;
            max_area = max(max_area, height * width);
        }

        return max_area;
    }
};
