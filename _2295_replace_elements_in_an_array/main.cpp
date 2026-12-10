class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        std::unordered_map<int, size_t> positions;
        positions.reserve(nums.size());

        for (size_t i = 0; i < nums.size(); ++i) {
            positions[nums[i]] = i;
        }

        for (const auto& operation : operations) {
            const auto before = operation[0];
            const auto after = operation[1];
            
            size_t position = positions[before];
            nums[position] = after;

            positions.erase(before);
            positions[after] = position;
        }

        return nums;
    }
};