#include <iostream>
#include <vector>
#include <cstdlib>
#include "Selection Sort B.h"


void SelectionSortB(std::vector<int> & ar){
    int indexj = 0;
    int temp = 0;
    for(long unsigned int i = 0; i < ar.size() - 1; i++){
        indexj = i;  
        for(long unsigned int j = i+1; j < ar.size(); j++){
            if(ar[j] < ar[indexj]){  
                indexj = j;  
            }
        }
        temp = ar[i];
        ar[i] = ar[indexj];
        ar[indexj] = temp;
    }
}