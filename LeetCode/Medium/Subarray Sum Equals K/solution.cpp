class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        map<long long,int> mpp;
        long long sum = 0;
        for(int i=0; i<n; i++){
            sum += nums[i];
            if(sum == k){
                count++;
            }
            long long rem = sum -k;
            if(mpp.find(rem)!=mpp.end()){
                count+= mpp[rem];
            }
            mpp[sum]++;
        }
         return count;
    }
};