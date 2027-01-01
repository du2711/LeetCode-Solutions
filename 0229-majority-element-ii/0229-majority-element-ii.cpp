class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int count1=0,count2=0;
        int ele1=INT_MIN,ele2=INT_MIN;

        for(int i=0;i<nums.size();i++){
            if(count1==0 && ele2!=nums[i]){
                ele1=nums[i];
                count1=1;
            }
            else if(count2==0 && ele1!=nums[i]){
                ele2=nums[i];
                count2=1;
            }
            else if(nums[i]==ele1) count1++;
            else if(nums[i]==ele2) count2++;
            else{
                count1--;
                count2--;
            }
        }

        vector<int> ans;
        count1=0,count2=0;
        for(int n:nums){
            if(ele1==n) count1++;
            else if(ele2==n) count2++;
        }
        int atleast = (nums.size()/3)+1;
        if(atleast<=count1) ans.push_back(ele1);
        if(atleast<=count2) ans.push_back(ele2);

        sort(ans.begin(),ans.end());

        return ans;
    }
};