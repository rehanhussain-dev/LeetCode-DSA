class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        // Sort both players and trainers
        sort(players.begin(), players.end());
        sort(trainers.begin(), trainers.end());

        int i = 0, j = 0, matches = 0;
        
        // Use two pointers to find the maximum matching
        while (i < players.size() && j < trainers.size()) {
            if (players[i] <= trainers[j]) {
                // Player i can be matched with trainer j
                matches++;
                i++;  // Move to the next player
            }
            // Always move to the next trainer
            j++;
        }
        
        return matches;
    }
};
