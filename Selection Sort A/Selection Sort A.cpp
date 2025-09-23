#include <iostream>
#include <vector>
#include <cstdlib>
#include "Selection Sort A.h"

void SelectionSortA(std::vector<int> & ar){
    for(long unsigned int i = 0; i < ar.size() - 1; i++){
        for(long unsigned int j = i+1; j < ar.size(); j++){
            if(ar[j] < ar[i]){
                int temp = ar[j];
                ar[j] = ar[i];
                ar[i] = temp;
            }
        }
    }
}
