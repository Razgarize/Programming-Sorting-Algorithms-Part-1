#include <iostream>
#include <vector>
#include <cstdlib>
#include "Selection Sort A.h"

void SelectionSortA(std::vector<int> & vector){
    for(long unsigned int i = 0; i < vector.size() - 1; i++){
        for(long unsigned int j = i+1; j < vector.size(); j++){
            if(vector[j] < vector[i]){
                int temp = vector[j];
                vector[j] = vector[i];
                vector[i] = temp;
            }
        }
    }
}
