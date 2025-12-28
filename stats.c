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


/* structure for print_statistics() */
typedef struct {

	unsigned char max;
	unsigned char min;
	unsigned char mean;
	unsigned char median;


} Stats;

Stats print_statistics(unsigned char *x, int i);

//created to ease the need of group  variables

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */

  Stats output = print_statistics(test, SIZE);

  printf("maximun : %u\n",output.max);
  printf("minimun : %u\n",output.min);
  printf("mean : %u\n",output.mean);
  printf("median : %u\n",output.median);


}

Stats print_statistics(unsigned char *x, int i) {

	Stats results;
	
	print_array (x, i);
	results.max = find_maximun (x, i);
	results.min = find_minimun (x, i);
	results.mean = find_mean (x, i);
	results.median = find_median (x, i);
	

return results;
 }

void print_array(unsigned char *x, int i){
	
	printf("array :[ ");
	for(int i1 = 0; i1 < i ; i1++){
		
		printf("%u ",x[i1]);
	
	}
	printf("]\n");

}

unsigned char find_median(unsigned char *x, int i){

	unsigned char val = 0 ;

	for(int i1 = 0; i1 < i; i1++){
		for (int j1 = 0; j1 < i - 1; j1++ ){
			if (x[j1] > x[j1+1]){
			
				val = x[j1];
				x[j1] = x[j1 + 1];
				x[j1 + 1]= val; 
			
			}		
		}
	}
	
	unsigned char m;

    if (i % 2 != 0) {
        m = x[i/2];
    } else { 
        m = (x[i/2] + x[(i/2) - 1]) / 2;
    }

return m;
}

unsigned char find_mean(unsigned char *x, int i){

	int meanPrim = 0;
	for (int i1 = 0;i1 < i; i1++){
	  	
		meanPrim += x[i1];
	  	
	  }
return (unsigned char) (meanPrim/i);

}
unsigned char find_maximun(unsigned char *x, int i){
	unsigned char max = x[0];
	for (int i1 = 0;i1 < i; i1++){
		
		 if (x[i1] < max){
		 
		 	max = x[i1];
		 
		 }

	}

return max;
}

unsigned char find_minimun(unsigned char *x, int i){
	unsigned char min = x[0];
	for (int i1 = 0;i1 < i; i1++){

		if (x[i1] > min){

			min = x[i1];

		}

	}

return min;
}

