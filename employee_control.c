#include <stdio.h>
#include <ctype.h> 
#include <stdlib.h>
#include <string.h>
#define max 20



struct employee
{
    char name[20];
    int code;
    char job[20];
    int exp;
    int age;

};
struct employee emp[20];
int num;

void build(){
    printf("Max Calisan Sayisi: %d\n",max);
    printf("Lutfen calisan Sayisini Giriniz:\n");
    scanf("%d",&num);
    if (num>20)
    {
        printf("Max Calisan Sayisini astiniz. Calisan Sayisi Maximum %d olabilir\n",max);
        num=max;
    }
    printf("Lutfen Calisan Bilgilerini Giriniz: \n");
    for (int i = 0; i < num; i++)
    {   
        printf("%d . Calisan Bilgilerini Giriniz\n",i+1);
        printf("Calisanin Adini Giriniz: \n");
        scanf("%s",&emp[i].name);
        printf("Calisanin ID sini Giriniz:\n");
        scanf("%d",&emp[i].code);
        printf("Calisanin Meslegini Giriniz:\n");
        scanf("%s",&emp[i].job);
        printf("Calisanin Deneyimini Giriniz:\n");
        scanf("%d",&emp[i].exp);
        printf("Calisanin Yasini Giriniz:\n");
        scanf("%d",&emp[i].age);
        printf("\n");

    }

    showMenu();
    
    

}

void insert(){

    if (num < max)
    {
        printf("Calisanin Adini Giriniz: \n");
        scanf("%s",&emp[num].name);
        printf("Calisanin ID sini Giriniz:\n");
        scanf("%d",&emp[num].code);
        printf("Calisanin Meslegini Giriniz:\n");
        scanf("%s",&emp[num].job);
        printf("Calisanin Deneyimini Giriniz:\n");
        scanf("%d",&emp[num].exp);
        printf("Calisanin Yasini Giriniz:\n");
        scanf("%d",&emp[num].age);
        printf("\n");
    }
    else{
        printf("Maximum Calisan Sayisini Astiniz!\n");
    }
    

    showMenu();

}

void searchRecord(){
    int code;
    printf("Calisan Bilgilerini Ulasmak Icin ID sini giriniz:\n");
    scanf("%d",&code);
    for (int i = 0; i < num; i++)
    {
        if (emp[i].code == code)
        {
            printf("Ad: %s\n",emp[i].name);
            printf("Meslek: %s\n",emp[i].job);
            printf("Deneyim: %d\n",emp[i].exp);
            printf("Yas: %d\n",emp[i].age);
            break;
        }
        
    }
    
    showMenu();



}

void showNumber(){

    printf("Calisan Sayisi %d dir\n",num);
    showMenu();
}
void deleteIndex(int i){

    int j;
    for ( j = 1; j < (num-1); j++)
    {
        strcpy(emp[j].name,emp[j+1].name);
        emp[j].code=emp[j+1].code;
        strcpy(emp[j].job,emp[j+1].job);
        emp[j].exp=emp[j+1].exp;
        emp[j].age=emp[j+1].age;

    }
    


}

void deleteRecord(){

    int code;
    printf("Calisani Silmek Icin ID sini giriniz:\n");
    scanf("%d",&code);
    for (int i = 0; i < num; i++)
    {
        if (emp[i].code == code)
        {
            deleteIndex(i);
            num--;
            printf("Basarili Bir Sekilde Calisani Sildiniz\n");
            break;
        }
        
    }
    return;



}

void showMenu(){

    int option;

    printf("\n\n-------CALISAN YONETİM SISTEMI-------\n\n");
    printf("Islem seciniz\n");
    printf("\n");
    printf("Calisan Tablosu Olusturunuz(1)\n");
    printf("Yeni Calisan Ekleyiniz(2)\n");
    printf("Calisan Siliniz(3)\n");
    printf("Calisan ID bilgisini girip Bilgilerini Getiriniz(4)\n");
    printf("Toplam Calisan Sayisini Goster(5)\n");
    printf("Cikis Yapiniz(6)\n");
    scanf("%d",&option);

    if (option == 1)
    {
        build();
    }
    else if (option == 2)
    {
        insert();
    }
    else if (option == 3)
    {
        deleteRecord();
    }
    else if (option == 4)
    {
        searchRecord();
    }
    else if (option == 5)
    {
        showNumber();
    }
    
    else if (option == 6)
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