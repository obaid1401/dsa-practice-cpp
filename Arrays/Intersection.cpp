#include<iostream>
using namespace std;

void intersectionArray(int arr1[] , int size1 , int arr2[] , int size2){

    int result[size1 + size2];
    int i = 0;
    int j = 0;
    int k = 0;

    while(i < size1 && j < size2){
        if(arr1[i] < arr2[j]){
            i++;
        }
        else if(arr2[j] < arr1[i]){
            j++;
        }
        else if(arr1[i] == arr2[j]){ // or simpply else
            result[k] = arr1[i];
            i++;
            j++;
            k++;
        }
    }

    for(int i = 0; i < k; i++ ){
        cout << result[i] << " ";
    }
}


int main(){

    int arr1[] = {1, 2, 2, 3, 4, 5};
    int size1 = 6;
    int arr2[] = {2, 2, 3, 5, 6};
    int size2 = 5;

    intersectionArray( arr1 , size1 , arr2 , size2);

    return 0;
}