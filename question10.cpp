#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    vector<int> parent;
    vector<int> size;

    int find(int x) {

        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }

        return parent[x];
    }

    void unite(int a, int b) {

        int rootA = find(a);
        int rootB = find(b);

        if (rootA == rootB) return;

        // Union by size
        if (size[rootA] < size[rootB]) {
            swap(rootA, rootB);
        }

        parent[rootB] = rootA;
        size[rootA] += size[rootB];
    }

public:
    bool equationsPossible(vector<string>& equations) {

        parent.resize(26);
        size.assign(26, 1);

        for (int i = 0; i < 26; i++) {
            parent[i] = i;
        }

        // First process equality equations
        for (string& equation : equations) {

            if (equation[1] == '=') {

                int a = equation[0] - 'a';
                int b = equation[3] - 'a';

                unite(a, b);
            }
        }

        // Then process inequality equations
        for (string& equation : equations) {

            if (equation[1] == '!') {

                int a = equation[0] - 'a';
                int b = equation[3] - 'a';

                if (find(a) == find(b)) {
                    return false;
                }
            }
        }

        return true;
    }
};