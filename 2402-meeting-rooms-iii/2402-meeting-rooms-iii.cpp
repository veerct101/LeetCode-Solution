class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {

        sort(meetings.begin(), meetings.end());
        
        map<long long int,long long int>rooms;
        map<long long int,long long int>room_count;
        for(long long int i = 0;i<n;i++){
            rooms[i] = 0;
            room_count[i]=0;
        }

        int mec = meetings.size();

        int ans = INT_MIN;
        long long int mxm = 0;

        for(int i = 0;i<mec;i++){
            long long int r=-1;
            long long int min_d = LLONG_MAX;
        
            for(auto j = rooms.begin();j!=rooms.end();j++){
                if(j->second == 0){
                    r = j->first;
                    break;
                }
                else if(j->second<=meetings[i][0]){
                    r = j->first;
                    break;
                }
                else{
                    if(j->second < min_d){
                        min_d = j->second;
                        r = j->first;
                    }
                }
            }
            long long int temp = rooms[r];
            if(meetings[i][0]>temp){
                temp = meetings[i][0];
            }
            rooms[r] = temp + meetings[i][1] - meetings[i][0];
            room_count[r]++;
            
        }

        for(auto i = room_count.begin(); i!=room_count.end(); i++){
            if(i->second > mxm){
                mxm = i->second;
                ans = i->first;
            }
        }
        
        return ans;


    }
};