class Solution {
public:
    int pal(string& s, int i, int r){
        // cout << i << " " << r << endl;
        if(i < 0 || r >= s.size()) return 0;
        while(i <= r){
                if(s[i] != s[r])
                    return 0;
                    i++; r--;
                
        }
        return 1;
    }
    int countSubstrings(string s) {
        int ans = s.size();
        for(int i = 0; i < s.size(); i++){
            int left = i;
            int right = i;
            while(left >= 0 && right < s.size()){
                ans += pal(s, left, right + 1);
                ans += pal(s, left - 1, right + 1);                
                left--; right++;
            }
            cout << endl;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna