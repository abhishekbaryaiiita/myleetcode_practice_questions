class Solution {
public:

    int K;

    struct Node {
        int prod;
        int cnt[5];

        Node() {
            prod = 1;
            memset(cnt, 0, sizeof(cnt));
        }
    };

    vector<Node> seg;

    Node mergeNode(const Node &A, const Node &B) {

        Node C;

        // Product of entire segment
        C.prod = (A.prod * B.prod) % K;

        // Prefixes ending inside A
        for (int r = 0; r < K; r++) {
            C.cnt[r] += A.cnt[r];
        }

        // Prefixes that continue into B
        for (int r = 0; r < K; r++) {

            int nr = (A.prod * r) % K;

            C.cnt[nr] += B.cnt[r];
        }

        return C;
    }

    Node makeNode(long long x) {

        Node res;

        int r = x % K;

        res.prod = r;
        res.cnt[r] = 1;

        return res;
    }

    void build(vector<int>& nums, int idx, int l, int r) {

        if (l == r) {
            seg[idx] = makeNode(nums[l]);
            return;
        }

        int mid = (l + r) / 2;

        build(nums, idx * 2, l, mid);
        build(nums, idx * 2 + 1, mid + 1, r);

        seg[idx] = mergeNode(
            seg[idx * 2],
            seg[idx * 2 + 1]
        );
    }

    void update(int idx, int l, int r,
                int pos, int val) {

        if (l == r) {
            seg[idx] = makeNode(val);
            return;
        }

        int mid = (l + r) / 2;

        if (pos <= mid)
            update(idx * 2, l, mid, pos, val);
        else
            update(idx * 2 + 1, mid + 1, r, pos, val);

        seg[idx] = mergeNode(
            seg[idx * 2],
            seg[idx * 2 + 1]
        );
    }

    Node query(int idx, int l, int r,
               int ql, int qr) {

        // Completely inside
        if (ql <= l && r <= qr)
            return seg[idx];

        int mid = (l + r) / 2;

        // Entirely in right
        if (qr <= mid)
            return query(idx * 2, l, mid, ql, qr);

        // Entirely in left
        if (ql > mid)
            return query(idx * 2 + 1, mid + 1, r, ql, qr);

        // Crosses middle
        Node left =
            query(idx * 2, l, mid, ql, qr);

        Node right =
            query(idx * 2 + 1, mid + 1, r, ql, qr);

        return mergeNode(left, right);
    }

    vector<int> resultArray(
        vector<int>& nums,
        int k,
        vector<vector<int>>& queries
    ) {

        K = k;

        int n = nums.size();

        seg.resize(4 * n);

        build(nums, 1, 0, n - 1);

        vector<int> ans;

        for (auto &q : queries) {

            int index = q[0];
            int value = q[1];
            int start = q[2];
            int x = q[3];

            // Persistent update
            nums[index] = value;

            update(
                1,
                0,
                n - 1,
                index,
                value
            );

            // Query [start ... n-1]
            Node res =
                query(
                    1,
                    0,
                    n - 1,
                    start,
                    n - 1
                );

            ans.push_back(res.cnt[x]);
        }

        return ans;
    }
};