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
    static bool cmp(Interval& a, Interval& b){
        return a.end < b.end;
    }
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(),intervals.end(),cmp);

        Interval interval = intervals[0];

        for(int i=1;i<intervals.size();i++){
            if( intervals[i].start < interval.end){
                return false;
            }else{
                interval = intervals[i];
            }
        }

        return true;
    }
};
