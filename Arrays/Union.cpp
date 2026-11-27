#include<iostream>
using namespace std;

void unionArray(int arr1[] , int size1 , int arr2[] , int size2){

    int result[size1 + size2];
    int i = 0;
    int j = 0;
    int k = 0;

    while( i < size1 && j < size2){
        if(arr1[i] < arr2[j]){
            if(k == 0 || result[k - 1] != arr1[i]){
                result[k] = arr1[i];
                k++;
            }
            i++;
        }
        else if(arr2[j] < arr1[i]){
            if(k == 0 || result[k - 1] != arr2[j]){
                result[k] = arr2[j];
                k++;
            }
            j++;
        }
        else{
            if(k == 0 || result[k - 1] != arr1[i]){
                result[k] = arr1[i];
                k++;
            }
            i++;
            j++;
        }
    }

    while(i < size1){
        if(k == 0 || result[k - 1] != arr1[i]){
                result[k] = arr1[i];
                k++;
            }
            i++;
    }

    while(j < size2){
        if(k == 0 || result[k - 1] != arr2[j]){
                result[k] = arr2[j];
                k++;
            }
            j++;
    }
   

    for(int i = 0; i < k; i++ ){
        cout << result[i] << endl;
    }
}


int main(){

    int arr1[] = {1, 2, 2, 3 , 4 , 5 ,6};
    int size1 = 7;
    int arr2[] = {2, 3, 5, 6};
    int size2 = 4;

    unionArray( arr1 , size1 , arr2 , size2);



    return 0;
}