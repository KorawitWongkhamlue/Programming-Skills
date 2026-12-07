#include "guess.h"
//6830300011
void guess(int n) {
    int low = 1, high = n;

    while (low <= high){
        int mid = (low + high) / 2;
        int r = ask(mid);

        if (r == 0){
            return;
        }else if (r == 1){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
}
