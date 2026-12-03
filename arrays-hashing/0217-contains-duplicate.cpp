// 217. Contains Duplicate (Easy)
// Approach: hash set of seen values; insert().second is false if x was already there.
// O(n) average time, O(n) space.
// Key insight: std::set is a tree (O(log n) per op, so O(n log n) overall); unordered_set is a hash set (O(1) average).
// Mistake I made: first used set + contains() + insert(): two lookups and a tree. 167 ms -> 75 ms after the fix.
// Follow-up: if O(1) extra space is required, sort and compare neighbors: O(n log n) time.
#include <cassert>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        seen.reserve(nums.size());
        for (int x : nums) {
            if (!seen.insert(x).second) {
                return true;
            }
        }
        return false;
    }
};

int main() {
    Solution s;
    vector<int> a = {1, 2, 3, 1};
    vector<int> b = {1, 2, 3, 4};
    vector<int> c = {1, 1, 1, 3, 3, 4, 3, 2, 4, 2};
    assert(s.containsDuplicate(a) == true);
    assert(s.containsDuplicate(b) == false);
    assert(s.containsDuplicate(c) == true);
    return 0;
}
