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
        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) {
                 return a.start < b.start;
             });

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        int n = intervals.size();

        for (int i = 0; i < n; i++) {
            if (!pq.empty() && pq.top().first <= intervals[i].start) {
                pq.pop();
            }

            pq.push({intervals[i].end, intervals[i].start});
        }

        return pq.size();
    }
};
