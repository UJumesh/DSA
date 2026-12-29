class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int>f;
        int n = text.length();
        for(int i =0; i<n; i++){
            f[text[i]]++;
        }
        //     int ans = min({f['b'],f['a'],f['l']/2,f['o']/2,f['n']});
            
        // return ans;
        int x=0;
        while(true){
            if(
                f['a']>= x+1&&
                f['b']>= x+1&&
                f['l']>= 2*(x+1)&&
                f['o']>= 2*(x+1)&&
                f['n']>= x+1

            ){
                x++;

                }else{
                break;
            }
            
        }
        return x;
    }
};