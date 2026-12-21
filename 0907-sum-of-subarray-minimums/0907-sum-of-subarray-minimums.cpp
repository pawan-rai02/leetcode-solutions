class Solution {
public:

    typedef long long ll;

    vector<int> getNsl(vector<int> &arr, int n){

        vector<int> res(n);
        stack<int> st;

        for(int i = 0; i < n; i++){
            if(st.empty())
                res[i] = -1;

            else{
                while(!st.empty() && arr[st.top()] >= arr[i])
                    st.pop();

                res[i] = st.empty() ? -1 : st.top();
            }

            st.push(i);
        }

        return res;
    }


    vector<int> getNsr(vector<int> &arr, int n){

        vector<int> res(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--){
            if(st.empty())
                res[i] = n;

            else{
                while(!st.empty() && arr[st.top()] > arr[i])
                    st.pop();

                res[i] = st.empty() ? n : st.top();
            }

            st.push(i);
        }

        return res;
    }



    int sumSubarrayMins(vector<int>& arr) {
        
        int n = arr.size();

        vector<int> nsl = getNsl(arr, n);
        vector<int> nsr = getNsr(arr, n);

        ll sum = 0;

        int M = 1e9 + 7;

        for(int i = 0; i < n; i++){

            ll ls = i - nsl[i]; // left ke elements
            ll rs = nsr[i] - i; // right ke elements

            ll totalWays = ls * rs;

            ll totalSum = arr[i] * totalWays;

            sum = (sum + totalSum) % M;
        }

        return sum;
    }
};