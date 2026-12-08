class Solution{
public:
    bool isValidSudoku(vector<vector<char>>& board){
        vector<unordered_set<char>> rows(9);
        vector<unordered_set<char>> cols(9);
        vector<vector<unordered_set<char>>> boxes(3, vector<unordered_set<char>>(3));

        for(int r = 0; r < 9; r++){
            for(int c = 0; c < 9; c++){
                char val = board[r][c];
                if(val == '.') continue;

                unordered_set<char>& box = boxes[r/3][c/3];
                if(rows[r].count(val) || cols[c].count(val) || box.count(val)) return false;

                rows[r].insert(val);
                cols[c].insert(val);
                box.insert(val);

            }
        }
        return true;
    }
};