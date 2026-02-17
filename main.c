#include <stdio.h>
#include <stdlib.h>


int main(void) {
    int boyut;

    printf("Ayirmak istediginiz boyutu int cinsinden giriniz: ");
    scanf("%d", &boyut);


    int *pointer = (int *) malloc(boyut * sizeof(int));

    printf("\nGirilen sayida int icin bellek ayrildi!\n");
    printf("Adresler: \n");
    for(int i = 0; i < boyut; i++) {
        printf("%d. indisin adresi: %pc\n", i+1, pointer+i);
    }

    printf("\nYeni boyutu giriniz: ");
    scanf("%d", &boyut);

    realloc(pointer, boyut * sizeof(int));

    for(int i = 0; i < boyut; i++) {
        printf("%d. indisin adresi: %pc\n", i+1, pointer+i);
    }

    free(pointer);
    return 0;
}