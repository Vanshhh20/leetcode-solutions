class Solution {
public:

    // Stores the parent of each element.
    // If an element is not present in this map,
    // it means that element is its own parent.
    unordered_map<int, int> parent;


    // Finds the ultimate parent (representative) of x.
    int find(int x) {

        // If x is not present in the map,
        // x is its own parent. So return x.
        if (parent.find(x) == parent.end())
            return x;

        // Otherwise, find the ultimate parent of x
        // and directly connect x to that parent.
        return parent[x] = find(parent[x]);
    }


    int minOperations(vector<int>& A) {

int n = A.size();
        int ans = 0;

        for (int i = 0; i < n / 2; i++) {

            // Find the ultimate parent of the left element.
            int x = find(A[i]);

            // Find the ultimate parent of the right element.
            int y = find(A[n - 1 - i]);

            // If both elements belong to different groups,
            // we need one operation to merge their groups.
            if (x != y) {

                // Make the parent of x equal to y.
                // This merges the two groups.
                parent[x] = y;

                // Count this operation.
                ans++;
            }
        }
        return ans;
    }
};
// bit unclear, saving this ques