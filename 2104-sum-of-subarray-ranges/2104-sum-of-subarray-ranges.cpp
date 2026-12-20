class Solution {
public:
    vector<int> next_minimum(vector<int>& nums){
        int n=nums.size();
        vector<int>arr(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            if(st.empty())arr[i]=n;
            else{
                if(nums[st.top()]<nums[i]){
                    arr[i] = st.top();
                }
                else{
                    while(!st.empty() && nums[st.top()]>=nums[i]){
                        st.pop();
                    }
                    if(st.empty())arr[i]=n;
                    else arr[i]=st.top();
                }
            }
            st.push(i);
        }
        return arr;
    }

    vector<int> prev_minimum(vector<int>& nums){
        int n=nums.size();
        vector<int>arr(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            if(st.empty())arr[i]=-1;
            else{
                if(nums[st.top()]<=nums[i]){
                    arr[i] = st.top();
                }
                else{
                    while(!st.empty() && nums[st.top()]>nums[i]){
                        st.pop();
                    }
                    if(st.empty())arr[i]=-1;
                    else arr[i]=st.top();
                }
            }
            st.push(i);
        }
        return arr;
    }

    vector<int> next_maximum(vector<int>& nums){
        int n=nums.size();
        vector<int>arr(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            if(st.empty())arr[i]=n;
            else{
                if(nums[st.top()]>nums[i]){
                    arr[i] = st.top();
                }
                else{
                    while(!st.empty() && nums[st.top()]<=nums[i]){
                        st.pop();
                    }
                    if(st.empty())arr[i]=n;
                    else arr[i]=st.top();
                }
            }
            st.push(i);
        }
        return arr;
    }

    vector<int> prev_maximum(vector<int>& nums){
        int n=nums.size();
        vector<int>arr(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            if(st.empty())arr[i]=-1;
            else{
                if(nums[st.top()]>=nums[i]){
                    arr[i] = st.top();
                }
                else{
                    while(!st.empty() && nums[st.top()]<nums[i]){
                        st.pop();
                    }
                    if(st.empty())arr[i]=-1;
                    else arr[i]=st.top();
                }
            }
            st.push(i);
        }
        return arr;
    }

    long long subArrayRanges(vector<int>& nums) {
        vector<int>next_min= next_minimum(nums);
        vector<int>prev_min= prev_minimum(nums);
        vector<int>next_max= next_maximum(nums);
        vector<int>prev_max= prev_maximum(nums);

        long long ans=0;
        for(int i=0;i<nums.size();i++){
            int left_side= i-prev_max[i]-1;
            int right_side= next_max[i]-i-1;
            int total = left_side + right_side + 1 + (left_side*right_side);
            ans = ans + (1LL*total*nums[i]);

            left_side= i-prev_min[i]-1;
            right_side= next_min[i]-i-1;
            total = left_side + right_side + 1 + (left_side*right_side);
            ans = ans - (1LL*total*nums[i]);
        }
        return ans;
    }
};