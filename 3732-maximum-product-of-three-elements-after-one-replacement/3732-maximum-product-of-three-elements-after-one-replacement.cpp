class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long n1,n2;
        int i=0,j=nums.size()-1;
        n1=max(abs(nums[i]),abs(nums[j]));
        if(n1==abs(nums[i]))i++;
        else j--;
        n2=max(abs(nums[i]),abs(nums[j]));
        return (1LL)*n1*n2*100000;
    }
};