#include <iostream>
#include <vector>
#include <cstdlib>
#include "Selection Sort B.h"


void SelectionSortB(std::vector<int> & vector){
    int indexj = 0;
    int temp = 0;
    for(long unsigned int i = 0; i < vector.size() - 1; i++){
        indexj = i;  
        for(long unsigned int j = i+1; j < vector.size(); j++){
            if(vector[j] < vector[indexj]){  
                indexj = j;  
            }
        }
        temp = vector[i];
        vector[i] = vector[indexj];
        vector[indexj] = temp;
    }
}