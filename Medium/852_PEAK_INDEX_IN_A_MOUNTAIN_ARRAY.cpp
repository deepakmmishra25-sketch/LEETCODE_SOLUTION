#include<bits/stdc++.h>
using namespace std ;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int start = 0 ;
        int end = arr.size() - 1;
        while( start <= end )
        {
            int mid = end + ( start - end ) / 2 ;
            
            
            if((arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1])){
                return mid ;
            }
            else if(arr[mid] > arr[mid-1] ){
                start = mid + 1 ;
            }
            else{
                end = mid - 1 ;
            }
        }
        return 0 ;
    }
};

int main()
{
    int size ;
    cout<<"ENTER SIZE OF AN ARRAY = ";
    cin>>size ;

    vector<int> arr(size);
    for( int i = 0 ; i < arr.size() ; i++ )
    {
        cin>>arr[i];
    }

    Solution s;
    int index = s.peakIndexInMountainArray( arr );
    cout<<index;
    return 0 ;
}
