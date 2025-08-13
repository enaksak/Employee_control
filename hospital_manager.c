#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void showMenu(){

    int option;

    printf("\n\n-------CALISAN YONETİM SISTEMI-------\n\n");
    printf("Islem seciniz\n");
    printf("\n");
    printf("Calisan Tablosu Olusturunuz(1)\n");
    printf("Yeni Calisan Ekleyiniz(2)\n");
    printf("Calisan Siliniz(3)\n");
    printf("Calisan ID bilgisini girip Bilgilerini Getiriniz(4)\n");
    printf("Cikis Yapiniz(5)\n");
    scanf("%d",&option);

    if (option == 1)
    {
        /* code */
    }
    else if (option == 2)
    {
        /* code */
    }
    else if (option == 3)
    {
        /* code */
    }
    else if (option == 4)
    {
        /* code */
    }
    else if (option == 5)
    {
        return;
    }
    else{
        showMenu();
    }
    





}

int main(){

    showMenu();
    
    return 0;
}