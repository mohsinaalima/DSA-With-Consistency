#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    unordered_map<string, priority_queue<
        string,
        vector<string>,
        greater<string>
    >> graph;

    vector<string> route;

    void dfs(string airport) {

        auto& destinations = graph[airport];

        while (!destinations.empty()) {

            string next = destinations.top();
            destinations.pop();

            dfs(next);
        }

        // Add airport after exploring all outgoing tickets
        route.push_back(airport);
    }

public:
    vector<string> findItinerary(
        vector<vector<string>>& tickets
    ) {

        graph.clear();
        route.clear();

        for (auto& ticket : tickets) {
            graph[ticket[0]].push(ticket[1]);
        }

        dfs("JFK");

        reverse(route.begin(), route.end());

        return route;
    }
};