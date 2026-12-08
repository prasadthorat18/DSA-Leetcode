class Solution {
public:
    vector<int> searchRange(vector<int>& arr, int target) {

        int first = firstocc(arr, target);
        int last = lastocc(arr, target);

        if( arr.size() == 1 && first == -1) return {-1, -1};

        return {first, last};

    }
        
    int firstocc (vector<int>& arr, int target){
        int n = arr.size();
        int low =  0;
        int high = n-1;

        int f = -1;
        while( low <= high){

            int mid = (low + high) / 2;

            if(arr[mid] == target){
                f = mid;
                high = mid - 1;
            }
            else if(arr[mid] < target){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return f;
    }

    int lastocc (vector<int>& arr, int target){
        int n = arr.size();
        int low =  0;
        int high = n-1;

        int l = -1;
        while( low <= high){

            int mid = (low + high) / 2;

            if(arr[mid] == target){
                l = mid;
                low = mid + 1;
            }
            else if(arr[mid] < target){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return l;
    }
        
};