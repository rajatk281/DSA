class Solution {
public:

    void backTracking(int open, int close, string &temp, vector<string> &ans, int n){
        // Base condition 
        if (temp.size()==n*2){
            ans.push_back(temp);
            return ; 
        }

        if (open<n){
            temp.push_back('(');
            backTracking(open+1, close, temp, ans, n);
            // Backrack
            temp.pop_back(); 
        }
        if (close<open){
            temp.push_back(')');
            backTracking(open, close+1, temp, ans, n);
            // Backtrack
            temp.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp ="";  
        backTracking(0, 0, temp, ans, n);
        return ans; 
    }
};