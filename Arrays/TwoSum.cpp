#include<iostream>
using namespace std ;


void twoSum(int arr[] , int size , int target){
    for(int i = 0; i < size ; i++){
        for(int j = i + 1 ; j < size ; j++){
            if(arr[i] + arr[j] == target){
                cout << arr[i] << " " << arr[j] << endl;
            }
        }
    }
}




int main(){

    int arr[] = {2, 7, 11, 15};
    int size = 4;
    int target = 9;

    twoSum( arr , size, target);

    return 0;
}