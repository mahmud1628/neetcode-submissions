class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int len = board.size();
        unordered_set<char> row_set;
        vector<unordered_set<char>> col_sets(len);
        vector<unordered_set<char>> sub_box_sets(len);

        for(int row = 0; row < len; row++) {
            row_set.clear();
            for(int col = 0; col < len; col++) {

                char ch = board[row][col];
                if(ch == '.') continue;

                // check for row
                if(row_set.find(ch) != row_set.end()) return false;
                else row_set.insert(ch);
                
                // check for column
                if(col_sets[col].find(ch) != col_sets[col].end()) return false;
                else col_sets[col].insert(ch);

                // check for sub_box
                int r = 3 * (row / 3);
                int c = col / 3;
                int i = r + c;
                if(sub_box_sets[i].find(ch) != sub_box_sets[i].end()) return false;
                else sub_box_sets[i].insert(ch);
            }
        }

        return true;
    }
};
