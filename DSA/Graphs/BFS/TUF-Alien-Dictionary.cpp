#include <iostream>
#include <bits/stdc++.h>
using namespace std;

// Problem: Alien Dictionary | TUF | Hard
// Link: https://www.naukri.com/code360/problems/alien-dictionary_920553

// Pattern:
// BFS
// Topological Sort
// Kahn's Algorithm

// Confidence:
// Revised:

// Intuition:
//   Adjacent words in a sorted alien language reveal character ordering
//   at their first differing position. This ordering forms a directed
//   graph, and topological sort via Kahn's algorithm produces the
//   character sequence consistent with the alien dictionary order.

class Solution{
private:
    void topoSort(int V, vector<vector<int>> &adj, vector<int> &ans){
        vector<int> inDegree(V, 0);

        for(int i = 0; i < V; i++){
            for(int node : adj[i]){
                inDegree[node]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < V; i++){
            if(inDegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int it : adj[node]){
                inDegree[it]--;
                if(!inDegree[it]) q.push(it);
            }
        }
    }

public:
	string findOrder(string dict[], int N, int K){
        string ans = "";

        vector<vector<int>> adj(K);

        for(int i = 0; i < N - 1; i++){
            string str1 = dict[i];
            string str2 = dict[i + 1]; 

            int len  = min(str1.size(), str2.size());

            for(int j = 0; j < len; j++){
                if(str1[j] != str2[j]){
                    adj[str1[j] - 'a'].push_back(str2[j] - 'a');
                    break;
                }
            }
        }

        vector<int> topo;

        topoSort(K, adj, topo);

        for(int ch : topo)
            ans += char(ch + 'a');

		return ans;
	}
};

// Approach:
//   1. Build a directed graph by comparing each pair of adjacent words in the dictionary.
//   2. At the first differing character position, add a directed edge from the earlier to the later character.
//   3. Compute the in-degree of all K characters (0 to K-1).
//   4. Apply Kahn's algorithm: enqueue in-degree 0 characters and process them level by level.
//   5. Convert the topological order back to a string of characters.

// Edge cases:
//   Single word in dictionary, K characters not all present, cyclic ordering, characters at end of longer word

// TC: O(N × L + K + E)
// N => Number of words, L => Average word length, K => Number of unique characters, E => Edges

// SC: O(K + E)
// K + E => Adjacency list plus in-degree array, queue and topological result

// Mistakes:
//   Not breaking after the first differing character, creating spurious edges

// Variants:
// Course schedule II, sequence reconstruction, lexicographical order validation

int main(){
    // Main Function placeholder for testing
    return 0;
}
