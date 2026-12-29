class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int>f;
        int n = text.length();
        for(int i =0; i<n; i++){
            f[text[i]]++;
        }
            int ans = min({f['b'],f['a'],f['l']/2,f['o']/2,f['n']});
            
        return ans;
    }
};