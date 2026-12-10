class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<long long> prefix(n+1,0);

        for(int i = 0; i < n; i++){
            prefix[i+1] = prefix[i] + nums[i];
        }

        deque<int> q;
        int ans = n + 1;

        for(int j = 0; j <= n; j++){
            while(!q.empty() && prefix[j]-prefix[q.front()]>=k){
                ans=min(ans,j-q.front());
                q.pop_front();
            }
            while(!q.empty() &&
              prefix[j] <= prefix[q.back()]) {

            q.pop_back();
        }
        q.push_back(j);
        }
        return ans==n+1 ?-1 : ans;
    }
};