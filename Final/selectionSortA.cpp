#include <iostream>
#include <vector>
#include <cstdlib>
#include "selectionSortA.h"

void selectionSortA(std::vector<int> & ar){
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
