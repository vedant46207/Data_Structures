#include <stdio.h>
#include<stdlib.h>


#pragma pack(1) //1 indicates to give in 1 byte

struct node{
    int data;           //4  bytes
    struct node *next;  //8  bytes
};                      //12 bytes

int main(){

    struct node obj;

    printf("%d\n", sizeof(obj));
    return EXIT_SUCCESS;
}