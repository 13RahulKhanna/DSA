class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> mp1;
        for(int i = 0; i < s.size(); i++){
            mp1[s[i]] += 1;
        }
        map<char,int> mp2;
        for(int i = 0; i < t.size(); i++){
            mp2[t[i]] += 1;
        }   

        for(int i = 0; i < 26; i++){
            if(mp1['a' + i] != mp2['a' + i]) return false;
        }  
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna