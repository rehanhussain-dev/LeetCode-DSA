class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        // Sort meetings by start time
        sort(meetings.begin(), meetings.end());
        
        // Min-heap for available rooms (room index)
        priority_queue<int, vector<int>, greater<int>> availableRooms;
        for (int i = 0; i < n; ++i) {
            availableRooms.push(i);
        }

        // Min-heap for occupied rooms: (end_time, room_index)
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> occupiedRooms;

        // Count meetings handled by each room
        vector<int> meetingCount(n, 0);

        for (const auto& meeting : meetings) {
            long long start = meeting[0], end = meeting[1];

            // Free up rooms that are done before the current meeting's start
            while (!occupiedRooms.empty() && occupiedRooms.top().first <= start) {
                int freedRoom = occupiedRooms.top().second;
                occupiedRooms.pop();
                availableRooms.push(freedRoom);
            }

            if (!availableRooms.empty()) {
                // Assign to the smallest indexed available room
                int room = availableRooms.top();
                availableRooms.pop();
                occupiedRooms.emplace(end, room);
                meetingCount[room]++;
            } else {
                // Delay the meeting to when a room becomes free
                auto [nextFreeTime, room] = occupiedRooms.top();
                occupiedRooms.pop();
                long long delayedEnd = nextFreeTime + (end - start);
                occupiedRooms.emplace(delayedEnd, room);
                meetingCount[room]++;
            }
        }

        // Find the room with the maximum meeting count
        int maxMeetings = 0, resultRoom = 0;
        for (int i = 0; i < n; ++i) {
            if (meetingCount[i] > maxMeetings) {
                maxMeetings = meetingCount[i];
                resultRoom = i;
            }
        }

        return resultRoom;
    }
};
