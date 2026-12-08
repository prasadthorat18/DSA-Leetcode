class Solution {
public:
    int search(vector<int>& arr, int target) {

        int n = arr.size();

        return BS(arr, target, 0, n-1);
    }
        
    int BS(vector<int>& arr, int target, int low, int high){

        if(low > high) return -1;

        int mid = (low+high) / 2;

        if(arr[mid] == target) return mid;

        if(target > arr[mid]){
            return BS(arr, target, mid+1, high);
        }
        else{
            return BS(arr, target, low, mid-1);
        }

    }
};