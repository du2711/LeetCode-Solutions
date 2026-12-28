class Solution {
public:
    bool isPerfectSquare(int num) {
        int n=num;
        if(n<0) return false;
        if(n==1||n==0) return true;
        int low=1,high=num;

        while(low<=high){
            long long mid=low+(high-low)/2;
            long long sqr=mid*mid;

            if(sqr==num) return true;
            else if(sqr>num) high=mid-1;
            else low=mid+1;
        }
        return false;
    }
};