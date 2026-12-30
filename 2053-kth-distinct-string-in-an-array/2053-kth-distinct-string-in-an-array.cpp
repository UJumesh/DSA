class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string ,int>f;
        unordered_map<string, int>f2;
        int n = arr.size();
        for(int i=0; i<n; i++){
            f[arr[i]]++;


        } for(int i =0; i<n; i++){
            if(f[arr[i]]==1){
                f2[arr[i]]++;
                if(f2.size()==k){
                    return arr[i];
                }
            }
        }
        return "";
    }
};