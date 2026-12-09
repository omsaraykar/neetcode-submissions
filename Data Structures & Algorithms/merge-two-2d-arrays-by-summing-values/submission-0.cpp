class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        vector<vector<int>> ans;

        int i = 0, j = 0;
        while (i < nums1.size() && j < nums2.size()) {
            vector<int> v1 = nums1[i];
            vector<int> v2 = nums2[j];

            if (v1[0] == v2[0]) {
                ans.push_back({v1[0], v1[1] + v2[1]});
                i++;
                j++;
            }
            else if (v1[0] < v2[0]) {
                ans.push_back(v1);
                i++;
            }
            else {
                ans.push_back(v2);
                j++;
            }
        }

        while (i < nums1.size()) {
            ans.push_back(nums1[i]);
            i++;
        }

        while (j < nums2.size()) {
            ans.push_back(nums2[j]);
            j++;
        }

        return ans;
    }
};
