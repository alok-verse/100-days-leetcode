/*283. Move Zeroes
Given an integer array nums, move all 0's to the end of it while maintaining the relative order of the non-zero elements.

Note that you must do this in-place without making a copy of the array.

 

Example 1:

Input: nums = [0,1,0,3,12]
Output: [1,3,12,0,0]
Example 2:

Input: nums = [0]
Output: [0]
*/
#include <bits/stdc++.h>
using namespace std;
class Soultion{
public:
    void movezeros(vector<int>& arr){
        int next;
        int last=0;
        for(next=0;next<arr.size();next++){
            if(arr[next]!=0){
                swap(arr[next],arr[last]);
                last++;
            }
        }
    }
};
int main(){
    vector<int> arr={0,1,0,3,12};
    Soultion obj;
    obj.movezeros(arr);
    for (int i = 0; i <arr.size(); i++)
    {
       cout<<arr[i]<<" ";
    }
    
    return 0;
}