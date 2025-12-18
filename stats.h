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
 * @file stats.h 
 * @brief This file contains all functions needed to generate stats values for an array of integer numbers
 *
 * This file contains these functions:
 * 	print_statistics() - A function that prints the statistics of an array including minimum, maximum, mean, and median.
 * 	print_array() -  Given an array of data and a length, prints the array to the screen
 * 	find_median() - Given an array of data and a length, returns the median value
 * 	find_mean() -  Given an array of data and a length, returns the mean
 * 	find_maximum() -  Given an array of data and a length, returns the maximum
 * 	find_minimum() -  Given an array of data and a length, returns the minimum
 * 	sort_array() - Given an array of data and a length, sorts the array from largest to smallest.
 *
 *
 * @author Carlos Ruiz
 * @date 2025-12-17
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/* Add Your Declarations and Function Comments here */ 

/**
 * @brief This function prints all the statistics of the array
 *
 * The function prints the size, minimum and maximum values, median and mean of the array.
 *
 * @param int size: number of elements inside the array.
 * @param unsigned char *ptr: pointer to the array.
 *
 * @return This function doesn't return any value. The output will be seen on the screen.
 */
void print_statistics(int size, unsigned char *ptr);


/**
 * @brief This function prints all the elements of the array.
 *
 * The function traverses the array and prints all the values from position 0 to the last position
 *
 * @param int size: number of elements inside the array.
 * @param unsigned char *ptr: pointer to the array.
 *
 * @return This function doesn't return any value. The output will be seen on the screen.
 */
void print_array(int size, unsigned char *ptr);


/**
 * @brief This function returns the median of an array.
 *
 * This function sorts the array and finds the median value and returns it.
 *
 * @param int size: number of elements inside the array.
 * @param unsigned char *ptr: pointer to the array.
 *
 * @return This function returns an unsigned char.
 */
unsigned char find_median(int size, unsigned char *ptr);

/**
 * @brief This function finds the mean of an array.
 *
 * This function adds all the elements of an array and divides it by the size to find the mean value and return it.
 *
 * @param int size: number of elements inside the array.
 * @param unsigned char *ptr: pointer to the array.
 *
 * @return This function returns an unsigned char.
 */
unsigned char find_mean(int size, unsigned char *ptr);


/**
 * @brief This function returns the maximum value of an array.
 *
 * This function traverses all the array to find the maximum value and returns it.
 *
 * @param int size: number of elements inside the array.
 * @param unsigned char *ptr: pointer to the array.
 *
 * @return This function returns an unsigned char.
 */
unsigned char find_maximum(int size, unsigned char *ptr);


/**
 * @brief This function returns the minimum value of an array.
 *
 * This function traverses all the array to find the minimum value and returns it.
 *
 * @param int size: number of elements inside the array.
 * @param unsigned char *ptr: pointer to the array.
 *
 * @return This function returns an unsigned char.
 */
unsigned char find_minimum(int size, unsigned char *ptr);


/**
 * @brief This function sorts an array from the the largest to the smallest value.
 *
 * This function uses bubble sort to sort the array.
 *
 * @param int size: number of elements inside the array.
 * @param unsigned char *ptr: pointer to the array.
 *
 * @return This function doesn't return any value directly. The function modifies the array passed as a parameter.
 */
void sort_array(int size, unsigned char *ptr);


#endif /* __STATS_H__ */
