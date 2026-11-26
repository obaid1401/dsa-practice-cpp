#include<iostream>
using namespace std ;

// without k
void maxSum(int arr[] , int size){
    int currSum = 0;
    int maxSum = arr[0];
    int tempStart = 0;
    int start = 0;
    int end = 0;

    for(int i = 0; i< size; i++){
        currSum += arr[i];
        if(currSum > maxSum){
            maxSum = currSum;
            start = tempStart;
            end = i;
        }
        if(currSum < 0){
            currSum = 0;
            tempStart = i + 1;
        }
    }


    cout << "MaxSum is " << maxSum << endl;
    for(int i = start; i <= end ;i++){
        cout << arr[i] << " ";
    }
}



// with k elements
void maxSumWithK(int arr[] , int size , int k){

    int currSum = 0;
    int maxSum = 0;
    int start = 0;
    int end = 0;

    for(int i = 0; i < k ; i++){
        currSum += arr[i];
    }

    maxSum = currSum;

    for(int i = k ; i < size ; i++){
        currSum += arr[i] - arr[i - k];
        if(currSum > maxSum){
            maxSum = currSum; 
            start = i - k + 1;
            end = i;
        }
    }

    cout << "Max Sum is " << maxSum << endl;
    for(int i = start; i <= end ;i++){
        cout << arr[i] << " ";
    }
}

int main(){

    int arr[] = {1, 4, 2, 10, 3, 1, 0, 20};
    int size = 8;
    
    // maxSum(arr, size);

    int k = 3;
    maxSumWithK(arr,size,k);
    return 0;
}