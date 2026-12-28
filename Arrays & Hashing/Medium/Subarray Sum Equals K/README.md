# Subarray Sum Equals K

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 28, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/subarray-sum-equals-k/) |
| **Runtime** | 72 ms |
| **Memory** | 47.7 MB |

## Approach

Better solution

##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: C++ Easy solution prefix sum map easy-understanding hashmap
**Author**: [@123_tripathi](https://leetcode.com/123_tripathi/)
**Upvotes**: 589 👍
**Link**: [View Original Post](https://leetcode.com/problems/subarray-sum-equals-k/solutions/1760146/)

---

```
//PLEASE UPVOTE IF YOU LIKE MY SOLUTION  :)
int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int sum=0,ans=0;
        mp[sum] = 1;
        for(auto it:nums){
            sum += it;
            int find = sum - k;
            if(mp.find(find) != mp.end()){
                ans += mp[find];
            }
            mp[sum]++;
        }
        return ans;
//PLEASE UPVOTE IF YOU LIKE MY SOLUTION  :)
    }
```

</details>
