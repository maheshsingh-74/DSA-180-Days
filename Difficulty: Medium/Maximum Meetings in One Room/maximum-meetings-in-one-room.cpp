class Solution {
public:
    vector<int> maxMeetings(vector<int>& start,
                            vector<int>& end) {

        int n = start.size();

        vector<pair<int, pair<int,int>>> meetings;

        for (int i = 0; i < n; i++) {
            meetings.push_back({end[i], {start[i], i + 1}});
        }

        sort(meetings.begin(), meetings.end(),
            [](auto &a, auto &b) {
                if (a.first != b.first)
                    return a.first < b.first;

                return a.second.second < b.second.second;
            }
        );

        vector<int> ans;
        int lastEnd = -1;

        for (auto meeting : meetings) {

            int meetingEnd = meeting.first;
            int meetingStart = meeting.second.first;
            int index = meeting.second.second;

            if (meetingStart > lastEnd) {
                ans.push_back(index);
                lastEnd = meetingEnd;
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};