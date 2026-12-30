class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        set <string> elem;
        set <string> mul;
        int n = arr.size();

        for(int i = 0;i<n;i++){
            if(elem.find(arr[i]) != elem.end()) mul.insert(arr[i]);
            else elem.insert(arr[i]);
        }

        for(auto it : mul) elem.erase(it);
        
        for(int i = 0;i<n;i++){
            if(elem.find(arr[i]) != elem.end()) k--;
            if(k == 0) return arr[i];
        }
        return "";
    }
};