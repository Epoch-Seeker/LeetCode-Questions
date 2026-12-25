class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        set<int> st;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            int curr = (1 << n) - 1;

            for (int i = 0; i < 4; i++) {
                if (mask & (1 << i)) {
                    for (int j = 1; j <= n; j++) {
                        bool flip = false;

                        if (i == 0) flip = true;
                        if (i == 1 && j % 2 == 0) flip = true;
                        if (i == 2 && j % 2 == 1) flip = true;
                        if (i == 3 && (j - 1) % 3 == 0) flip = true;

                        if (flip)
                            curr ^= (1 << (j - 1));
                    }
                }
            }

            st.insert(curr);
        }

        return st.size();
    }
};