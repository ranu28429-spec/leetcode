class Solution {
public:
    int arrangeCoins(int n) {
        int b=n,ans=0;
        for(int i=1;i<=n;i++){
           if(b>=i){
            b-=i;
            ans=i;
           }
           else{
            break;
           }
        }
        return ans;
    }
};