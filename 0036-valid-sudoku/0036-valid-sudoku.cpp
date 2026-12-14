class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //TC:O(n * n)
        //formula for box index is (i/3) * 3 + (j/3)

        unordered_set<string> set;

        for(int i = 0 ; i < 9 ; i++){
            for(int j = 0 ; j < 9 ; j++) {

                char ch = board[i][j];
                if(ch == '.') continue;

                string row = to_string(i) + "row" + ch;
                string col = to_string(j) + "col" + ch;

                string box = to_string(i / 3) + "box" + to_string(j / 3) + ch;

                //0 or 1
                if(set.count(row) || set.count(col) || set.count(box)) {
                    return false;
                }

                set.insert(row);
                set.insert(col);
                set.insert(box);
            }
        }
        return true;
    }
};