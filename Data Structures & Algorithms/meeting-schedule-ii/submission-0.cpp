/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        priority_queue<int, vector<int>, greater<int>> rooms;

        sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
            return a.start < b.start;
        });
        for(auto& interval : intervals)
        {
            int x = interval.start, y = interval.end;
            if(rooms.empty()) rooms.push(y);
            else if(rooms.top() <= x)
            {
                rooms.pop();
                rooms.push(y);
            }
            else rooms.push(y);
        }
        return rooms.size();
    }
};
