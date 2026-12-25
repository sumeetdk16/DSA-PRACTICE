class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        if (start > destination)
            swap(start, destination);

        int totalDistance = 0;
        int fwdDirDistance = 0;
        
        int n = distance.size();
        for (int i = 0; i < n; ++i) {
            totalDistance += distance[i];
            
            if (i >= start && i < destination)
                fwdDirDistance += distance[i];
        }

        return min(fwdDirDistance, totalDistance - fwdDirDistance);
    }
};