#include<iostream>
using namespace std;

int missingNumber(int arr[] , int size){

    int missNum = 0;
    int sum = 0;

    int maxSum = size * (size + 1) / 2 ;

    for(int i = 0; i< size ; i++){
        sum += arr[i];
    }

    missNum = maxSum - sum;
    
    return missNum;
}

int main(){

    int arr[] = {3, 0, 1};
    int size = 3;

    int result = missingNumber(arr , size);

    cout << "Missing Number " << result << endl;
    
    return 0;
}