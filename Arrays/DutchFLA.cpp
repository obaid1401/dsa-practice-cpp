// Dutch National Flag Algorithm
// Sort an Array of 0s, 1s and 2s

#include<iostream>
using namespace std;


// simple 3 pointer approach
void sortArray(int arr[] , int size){

    int mid = 0, low = 0, high = size -1;

    while(mid <= high){

        if(arr[mid] == 0){
            swap(arr[mid], arr[low]);
            low++;
            mid++;
        }
        else if(arr[mid] == 1){
            mid++;
        }
        else if(arr[mid] == 2){
            swap(arr[mid] , arr[high]);
            high --;
        }
    }

    
    for(int i = 0; i < size; i++ ){
        cout << arr[i] << " ";
    }
}


int main(){

    int arr[] = {2, 0, 2, 1, 1, 0};
    int size = 6;
    sortArray( arr , size);

    return 0;
}
