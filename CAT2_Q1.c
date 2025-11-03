/*
Name: Njogu Cynthia Wangui
Reg No: PA106/G/29296/25
Description: Program to display Scores using while loop.

(i) An array in C is a fixed-size collection of similar data items stored in contiguous memory locations.
(ii) int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };
*/

#include <stdio.h>

int main() 
{
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    int i = 0; 
    while (i < 2) {
        int j = 0; 
        while (j < 4) {
            printf("%d ", scores[i][j]);
            j++;
        }
        printf("\n"); 
        i++;
    }

    return 0;
}
