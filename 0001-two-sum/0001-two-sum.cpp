class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        std::unordered_map<int, int> n;
        for(int i =0; i<nums.size(); i++){
            //create the hash table
            n[nums[i]] = i;
        }

        vector<int> answer(2); //return vector
        //nums = [2,7,11,15] target 9
        //9-2 = 7
        //9-7 = 2
        //9-11 = -2
        //9-15 = -6

        for(int i = 0; i<nums.size(); i++) {
            int diff = target - nums[i];
            if(n.find(diff) != n.end() && i != n[diff]){
                 //situation we find the key that fits the solution
                 answer[0] = i;
                 answer[1] = n[diff];
                 return answer;


            }

        }

        return answer;


        //O(N^2) time complexity brute force
        // for(int i = 0; i<nums.size(); i++){
        //     for(int j = i+1; j<nums.size(); j++){
        //         if (nums[i]+nums[j] == target){
        //             return {i, j};
        //         }
        //     }
        // }
        // return {};
        
    }
};