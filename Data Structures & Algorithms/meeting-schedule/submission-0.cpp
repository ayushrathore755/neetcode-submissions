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
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
    return a.start < b.start;
});
        for(int i=1;i<intervals.size();i++){
            int a=intervals[i].start;
            int b=intervals[i-1].end;
            if(a<b) return false; 
        }
        return true;
    }
};
