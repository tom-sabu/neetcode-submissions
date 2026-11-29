class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        std::unordered_map<int, int> freq;
        std::vector<std::vector<int>> buckets(nums.size() + 1);
        std::vector<int> result;

        for (auto key : nums) {
            freq[key]++;
        }

        for (auto [num, count] : freq) {
            buckets[count].push_back(num);
        }

        for (int i = buckets.size() - 1; i >= 0; i--) {
            for (auto num : buckets[i]) {
                result.push_back(num);

                if (result.size() == k) return result;
            }
        }

        return result;
    }
};
