class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> f;
        int n = ransomNote.length();
        int m = magazine.length();
        for(int i=0; i<m; i++){
            f[magazine[i]]++;
        }
        for(int i =0;i<n; i++){
           if(f[ransomNote[i]]==0){
            return false;
           }
            f[ransomNote[i]]--;
           }
        return true;
    }
};