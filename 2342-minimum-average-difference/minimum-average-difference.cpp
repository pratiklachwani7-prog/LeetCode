
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums)
    {
        int n = nums.size();

        vector<long long> prefix(n);
        vector<long long> suffix(n);

        prefix[0] = nums[0];

        for (int i = 1; i < n; i++)
        {
            prefix[i] = prefix[i-1] + nums[i];
        }

        suffix[n-1] = 0;

        for (int i = n-2; i >= 0; i--)
        {
            suffix[i] = suffix[i+1] + nums[i+1];
        }

        long long minDiff = LLONG_MAX;
        int minIdx = -1;

        for (int i = 0; i < n; i++)
        {
            long long leftAvg = prefix[i] / (i+1);

            long long rightAvg = 0;

            if (i != n-1)
                rightAvg = suffix[i] / (n-i-1);

            long long diff = abs(leftAvg - rightAvg);

            if (minDiff > diff)
            {
                minDiff = diff;
                minIdx = i;
            }
        }

        return minIdx;
    }
};
