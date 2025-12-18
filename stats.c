/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file <Add File Name> 
 * @brief <Add Brief Description Here >
 *
 * <Add Extended Description Here>
 *
 * @author <Add FirsName LastName>
 * @date <Add date >
 *
 */



#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */

  print_statistics(SIZE, test);

}

/* Add other Implementation File Code Here */

void print_statistics(int size, unsigned char *ptr) {
    printf("==========================================\n");
    printf("            STATISTICS REPORT             \n");
    printf("==========================================\n");

    // 1. array size
    printf("Array size: %d elements\n", size);

    // 2. Contents of the array
    printf("\nElements inside the array:");
    print_array(size, ptr);

    // 3. Calculate statistics
    unsigned char mean = find_mean(size, ptr);
    unsigned char max  = find_maximum(size, ptr);
    unsigned char min  = find_minimum(size, ptr);
    unsigned char median = find_median(size, ptr);

    printf("\nAnalysis results:\n");
    printf("  > Mean:             %u\n", mean);
    printf("  > Median:           %u\n", median);
    printf("  > Maximum value:    %u\n", max);
    printf("  > Minimum value:    %u\n", min);

    // Print sorted array
    printf("\nArray sorted descending (maximum to minimum):");
    print_array(size, ptr);
    
    printf("==========================================\n");
}

void print_array(int size, unsigned char *ptr) {
    printf("\n--- Array Contents ---\n");
    
    for (int i = 0; i < size; i++) {
        printf("%3u ", ptr[i]);

        // print 8 elements per line
        if ((i + 1) % 8 == 0) {
            printf("\n");
        }
    }
    printf("---------------------------\n");
}

unsigned char find_median(int size, unsigned char *ptr) {
    // 1. sort the array
    sort_array(size, ptr);

    // 2. calculate the median
    if (size % 2 != 0) {
        // if the size is odd, take the middle element
        return ptr[size / 2];
    } else {
        // If the size is even, take the mean of the two central values
        unsigned char m1 = ptr[(size / 2) - 1];
        unsigned char m2 = ptr[size / 2];
        return (m1 + m2) / 2;
    }
}

unsigned char find_mean(int size, unsigned char *ptr) {
    // Use 'int' or 'long' since adding many chars overflows the capacity of a char
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += ptr[i];
    }

    return (unsigned char)(sum / size);
}

unsigned char find_maximum(int size, unsigned char *ptr) {
    // take the first element of the array
    unsigned char max = *ptr; 

    for (int i = 1; i < size; i++) {
        // if the value is GREATER than the maximum stored, update it
        if (ptr[i] > max) {
            max = ptr[i];
        }
    }

    return max;
}

unsigned char find_minimum(int size, unsigned char *ptr) {
    // take the first element of the array
    unsigned char min = *ptr; 

    for (int i = 1; i < size; i++) {
        // if the value is LESS than the minimum stored, update it
        if (ptr[i] < min) {
            min = ptr[i];
        }
    }

    return min;
}

void sort_array(int size, unsigned char *ptr){
    int i, j;
    unsigned char temp;

    for (i = 0; i < size - 1; i++) {
        // Comparison of elements
        for (j = 0; j < size - i - 1; j++) {
            // If the current element is LESS than the following, swap them
            // (This pushes the smaller values towards the end of the array)
            if (ptr[j] < ptr[j + 1]) {
                temp = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = temp;
            }
        }
    }
}




