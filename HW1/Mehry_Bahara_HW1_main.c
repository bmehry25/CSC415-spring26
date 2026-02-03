/*************************************************************
* Class::  CSC-415-1# Spring 2026
* Name:: Bahara Mehry 
* Student ID:: 924344431
* GitHub-Name:: bmehry25
* Project:: Assignment 1 – Command Line Arguments
*
* File:: Mehry_Bahara_HW1_main.c
*
* Description:: This program shows how many command line arguments are given
 and what they are.  
*
**************************************************************/
#include <stdio.h>
/* store given number of command line arguments in argc */
/*store argument as a string array in argv */
int main (int argc, char *argv[]){
    printf ("There were %d arguments on the command line.\n", argc);
/*loop through each command line argument, looping starts at index 0 to argc but not including it. Each 
irritation prints one argument by the user */
    for (int i=0; i<argc; i++){
        printf("Argument %02d:\t%s\n", i, argv[i]);
}

   return 0;
}
