class Solution {
public:
    bool solve(string &s, int i, int j) {
        if(i >= j) return true;
        if(s[i] == s[j]) return solve(s, i+1, j-1);
        return false;
    }

    string longestPalindrome(string s) {
        int n = s.length();
        int mxlen = INT_MIN;
        int sp = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(solve(s,i, j)) {
                    if(j - i + 1 > mxlen) {
                        mxlen = j - i + 1;
                        sp = i;
                    }
                }
            }
        }
        return s.substr(sp, mxlen);
    }
};



// dp solution
bool isPalindrome(vector<vector<int>>& dp, string& s, int start, int end) {
    if(start >= end) return true;
    if(s[start] != s[end]) return false;
    if(dp[start][end] != -1) return dp[start][end];
    return dp[start][end] = isPalindrome(dp, s, start + 1, end - 1);
}

 string longestPalindrome(string s) {
    int n = s.size();
    vector<vector<int>> dp(n , vector<int>(n, -1));

    int start, end;
    int maxLength = 0;

    for(int i = 0; i < n ; i++) {
        for(int j = i; j < n; j++) {
            if(isPalindrome(dp,s, i, j) && j - i + 1 > maxLength)
                maxLength = j - i + 1, start = i, end = j;
        }
    }
    return s.substr(start, end - start + 1);
 }
