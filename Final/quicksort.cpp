#include <iostream>
#include <vector>
#include <cstdlib>
#include "quicksort.h"




int partition(std::vector<int> &A, int low, int high){
    int pivot = A[high];

    int i = low - 1;

    for(int j = low; j <= high - 1; j++){
        if(A[j]<pivot){
            i++;
            //Swap the values
            int temp = A[i];
            A[i] = A[j];
            A[j] = temp;
        }
    }

    //moving the pivot.
    int temp = A[i + 1];
    A[i + 1] = A[high];
    A[high] = temp;

    return i + 1;
}

void quicksort(std::vector<int> & ar, int low, int high){
    if(low < high){

        int q = partition(ar, low, high);

        quicksort(ar, low, q - 1);
        quicksort(ar, q + 1, high);
    }
}

void quicksort(std::vector<int> & ar){
    if(ar.size() <= 1){
        return;
    }

    quicksort(ar, 0, ar.size()-1);

}