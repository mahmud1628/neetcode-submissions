class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<pair<int, int>> st; // pair<left_boundary, height>
        int max_area = 0;

        st.push({0, heights[0]});

        for(int i = 1; i < n; i++) {
            auto [top_lb, top_h] = st.top();

            if(heights[i] > top_h) {
                st.push({i, heights[i]});
            } else {
                int popped_lb = top_lb;
                while(top_h > heights[i]) {
                    max_area = max(max_area, top_h * (i - top_lb));
                    popped_lb = top_lb;
                    st.pop();
                    if(st.empty()) break;
                    top_lb = st.top().first;
                    top_h = st.top().second;
                }
                st.push({popped_lb, heights[i]});
            }
        }

        while(!st.empty()) {
            auto [top_lb, top_h] = st.top();
            st.pop();
            max_area = max(max_area, top_h * (n - top_lb));
        }

        return max_area;
    }
};
