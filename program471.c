#include <stdio.h>
#include<stdlib.h>
/*

earlier we used stdlib for js EXIT_SUCCESS
but now we will use it for functions like malloc

*/

//self refrential struct
struct node{
    int data;
    struct node *next; 
};

int main(){

    struct node obj;

    printf("%d\n", sizeof(obj));
    return EXIT_SUCCESS;
}