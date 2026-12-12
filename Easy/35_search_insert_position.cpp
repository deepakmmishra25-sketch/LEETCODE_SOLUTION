#include<bits/stdc++.h>
using namespace std ;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int index = nums.size() ; 
        int start = 0 ;
        int end = nums.size() - 1 ;
        while( start <= end ){
            int mid = start + ( end - start ) / 2 ;
            if( nums[mid] == target ){
                return mid ;
            }
            else if( nums[mid] > target ){
                end = mid - 1 ;
                index = mid ;
            }
            else{
                start = mid + 1 ;
            }
        }
        return index ;
    }
};
int main()
{
    int size ;
    cout<<"ENTER SIZE OF AN ARRAY = ";
    cin>>size;

    vector<int> nums(size);
    for( int i = 0 ; i < nums.size() ; i++ )
    {
        cin>>nums[i];
    }

    int target ;
    cout<<"ENTER TARGET = ";
    cin>>target;

    Solution s;
    int sol = s.searchInsert(nums,target);
    cout<<sol;
    return 0 ;
}
