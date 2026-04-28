class Solution {
public:
    bool checkrow(vector<vector<char>>& board, int row){
        unordered_map<char, int> mp;
        for(int i = 0; i < 9; i++){
            if(board[row][i] != '.') mp[board[row][i]]++;
        }
        for(auto &p:mp){
            if(p.second > 1) return false;
        }
        return true;
    }
    bool checkcol(vector<vector<char>>& board, int col){
        unordered_map<char, int> mp;
        for(int i = 0; i < 9; i++){
            if(board[i][col] != '.') mp[board[i][col]]++;
        }
        for(auto &p:mp){
            if(p.second > 1) return false;
        }
        return true;
    }
    bool checksquare(vector<vector<char>>& board, int k){
        int startrow = (k/3)*3;
        int startcol = (k%3)*3;
        unordered_map<char, int> mp;
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                if(board[i+startrow][j+startcol] != '.') mp[board[i+startrow][j+startcol]]++;
            }
        }
        for(auto &p:mp){
            if(p.second > 1) return false;
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            if(!checkrow(board, i)) return false;
            if(!checkcol(board, i)) return false;
        }
       
        for(int i = 0; i < 3; i++){
            if(!checksquare(board, i)) return false;
        }
        
        return true;
    }
};
