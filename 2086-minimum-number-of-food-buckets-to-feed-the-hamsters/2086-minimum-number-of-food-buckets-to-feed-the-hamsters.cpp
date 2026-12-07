class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1 && hamsters[0] == 'H'){
            return -1;
        }
        if(n == 1) return 0;
        if((hamsters[0] == 'H' && hamsters[1] == 'H') || (hamsters[n - 1] == 'H' && hamsters[n - 2] == 'H')){
            return -1;
        }
        for(int i = 0; i < n - 2; i++){
            if(hamsters[i] == hamsters[i + 1] && hamsters[i + 1] == hamsters[i + 2] && hamsters[i] == 'H') return -1;
        }
        vector<int> idx;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H') idx.push_back(i);
        }

        int ans = 0,cnt = 1;
        for(int i = 0; i < idx.size(); i++){
            if(i == idx.size() - 1){ ans++; continue;}
            if(idx[i] == idx[i + 1] - 2){
                ans++; i++; 
            }
            else{
                ans++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna