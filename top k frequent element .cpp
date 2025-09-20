#include<unordered_map>

class Solution {

public:

    vector<int> topKFrequent(vector<int>& nums, int k) {

        vector<int> ans;

        unordered_map<int,int>mp;

        for(int i=0;i<nums.size();i++){

            mp[nums[i]]++;

        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minheap;



        for(auto it=mp.begin();it!=mp.end();it++){

            minheap.push({it->second,it->first});

            if(minheap.size()>k){

                minheap.pop();

            }

        }

            for(int i=0;i<k;i++){

            ans.push_back(minheap.top().second);

            minheap.pop();

            }

        return ans;        

    }

};
