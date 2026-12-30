class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>> v1(26), v2(26);
        long long ans = 0;
        for(int i = 0; i < s.size(); i++){
            v1[s[i] - 'a'].push_back(i);
        }
        for(int i = 0; i < t.size(); i++){
            v2[t[i] - 'a'].push_back(i);
        }  
        for(int i = 0; i < 26; i++){
            vector<int> st1(v1[i].begin(), v1[i].end());
            vector<int> st2(v2[i].begin(), v2[i].end());
            sort(st1.begin(), st1.end());
            sort(st2.begin(), st2.end());
            for(int i = 0; i < st1.size(); i++){
                ans += abs(st1[i] - st2[i]);
            }
            
        }     
        return ans;
    }
};