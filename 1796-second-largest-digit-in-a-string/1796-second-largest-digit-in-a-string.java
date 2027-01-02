class Solution {
    public int secondHighest(String s) {
        int mx = -1, mx1 = -1;
        for(int i = 0; i < s.length(); i++){
            if(s.charAt(i) >= '0' && s.charAt(i) <= '9'){
                int val = s.charAt(i) - '0';
                if(val > mx){
                    mx1 = mx;
                    mx = val;
                }
                else if(val != mx && val > mx1){
                    mx1 = val;
                }
            }
        }
        // System.out.println(mx);
        return mx1;
    }
}