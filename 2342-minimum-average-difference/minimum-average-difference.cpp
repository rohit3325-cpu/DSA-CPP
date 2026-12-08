class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long r_sum=0;
        for(int x:nums){
            r_sum+=x;
        }
        long long l_sum=0;
        long long minid=LLONG_MAX;
        int bi=0;

        for(int i=0;i<n;i++){
            l_sum +=nums[i];
            r_sum -=nums[i];

            long long l_avg= l_sum/(i+1);
            long long r_avg=(i==n-1)? 0 :r_sum/(n-i-1);
            long long diff=abs(l_avg - r_avg);


            if(diff<minid){
                minid=diff;
                bi=i;
            }
        }
        return bi;
    }
};