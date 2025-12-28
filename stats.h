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
 * @brief Header file for basic statistical analysis on an array of data.
 *
 * This file contains the declarations for functions that perform
 * maximum, minimum, mean, and median calculations on an unsigned char array.
 *
 * @author Juan Muñoz
 * @date December 28/12/2025
 *
 */

#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints the elements of an array to the screen.
 *
 * Given an array of data and a length, this function prints the 
 * array to the standard output formatted for easy reading.
 *
 * @param x Pointer to the first element of the unsigned char array.
 * @param i The size of the data set (number of elements).
 *
 * @return void (This function does not return a value).
 */
void print_array(unsigned char *x, int i);

/**
 * @brief Calculates the median value of an array.
 *
 * This function sorts the array and returns the median value. 
 * If the data set is even, it returns the average of the two middle elements.
 *
 * @param x Pointer to the first element of the unsigned char array.
 * @param i The size of the data set.
 *
 * @return The calculated median as an unsigned char.
 */
unsigned char find_median(unsigned char *x, int i);

/**
 * @brief Calculates the mean (average) of an array.
 *
 * This function sums all the elements in the array and divides 
 * by the total number of elements to find the average.
 *
 * @param x Pointer to the first element of the unsigned char array.
 * @param i The size of the data set.
 *
 * @return The calculated mean as an unsigned char.
 */
unsigned char find_mean(unsigned char *x, int i);

/**
 * @brief Finds the maximum value in an array.
 *
 * This function iterates through the array to find and return 
 * the largest value present in the data set.
 *
 * @param x Pointer to the first element of the unsigned char array.
 * @param i The size of the data set.
 *
 * @return The maximum value found as an unsigned char.
 */
unsigned char find_maximun(unsigned char *x, int i);

/**
 * @brief Finds the minimum value in an array.
 *
 * This function iterates through the array to find and return 
 * the smallest value present in the data set.
 *
 * @param x Pointer to the first element of the unsigned char array.
 * @param i The size of the data set.
 *
 * @return The minimum value found as an unsigned char.
 */
unsigned char find_minimun(unsigned char *x, int i);

#endif /* __STATS_H__ */