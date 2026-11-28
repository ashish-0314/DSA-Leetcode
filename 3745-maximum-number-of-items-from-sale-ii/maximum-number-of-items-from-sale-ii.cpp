
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int maxF = 0;
        long long minPrice = LLONG_MAX;

        // Find maximum factor and minimum price
        for (auto &it : items) {
            maxF = max(maxF, it[0]);
            minPrice = min(minPrice, (long long)it[1]);
        }

        // Count frequency of each factor
        vector<int> freq(maxF + 1, 0);

        for (auto &it : items) {
            freq[it[0]]++;
        }

        // Calculate how many different item types
        // each factor can give for free
        vector<int> gain(maxF + 1, 0);

        for (int i = 1; i <= maxF; i++) {
            for (int j = i; j <= maxF; j += i) {
                gain[i] += freq[j];
            }
            gain[i]--;  // Exclude itself
        }

        // Sort items by price
        sort(items.begin(), items.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        long long ans = 0;
        long long rem = budget;

        // Buy items that give 1 extra free item
        for (auto &it : items) {
            int factor = it[0];
            long long price = it[1];

            if (price >= 2 * minPrice)
                break;

            long long cnt = gain[factor];

            // Number of bonus copies we can afford
            long long take = min(cnt, rem / price);

            ans += 2 * take;
            rem -= take * price;
        }

        // Spend remaining budget on cheapest items
        ans += rem / minPrice;

        return (int)ans;
    }
};