class Solution {
public:
    bool isPerfectSquare(int num) {
        int n=num;
        if(n<0) return false;
        if(n==1||n==0) return true;
        
        long long oddNum=1,sum=1;

        while(sum<=num){
            if(sum==num) return true;
            
            oddNum+=2;
            sum+=oddNum;
        }
        return false;
    }
};