
class Solution {
public:
long long sumSubarrayMax(vector<int> & arr){
    int n=arr.size();
    vector<int> nge(n),pge(n);
    stack<int> st1,st2;
    long long result=0;
    for(int i=0;i<n;i++){
        while(!st1.empty() && arr[st1.top()]<arr[i]){
            st1.pop();
        }
        if(st1.empty()) pge[i]=-1;
        else pge[i]=st1.top();
        st1.push(i);
    }
    for(int i=n-1;i>=0;i--){
        while(!st2.empty() && arr[st2.top()]<=arr[i]){
            st2.pop();
        }
        if(st2.empty()) nge[i]=n;
        else nge[i]=st2.top();
        st2.push(i);
    }
    for(int i=0;i<n;i++){
        result+=(nge[i]-i)*(i-pge[i])*1LL*arr[i];
        
    }
    return result;
}
long long sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int> nse(n),pse(n);
        stack<int> st1,st2;
        long long ans=0;
        for(int i=0;i<n;i++){
            while(!st1.empty() && arr[st1.top()]>arr[i]){
                st1.pop();
            }
            if(st1.empty()) pse[i]=-1;
            else pse[i]=st1.top();
            st1.push(i);
        }
        for(int i=n-1;i>=0;i--){
            while(!st2.empty() && arr[st2.top()]>=arr[i]){
                st2.pop();
            }
            if(st2.empty()) nse[i]=n;
            else nse[i]=st2.top();
            st2.push(i);
        }
    
    for(int i=0;i<n;i++){
        ans+=(nse[i]-i)*(i-pse[i])*1LL*arr[i];
        
    }
    return ans;
}
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMax(nums)-sumSubarrayMins(nums);
    }
};