#include<stdio.h>

int main(){
    char islem;
    float sayi1,sayi2,sonuc=0.0f;
    printf("DÜZ HESAP MAKİNESİ\n");
    printf("------------------\n");
    printf("Lütfen [sayi 1] [+ - * /] [sayi 2] giriniz\n");
    scanf("%f %c %f",&sayi1,&islem,&sayi2);
    switch(islem){
        case '+':
        sonuc = sayi1 + sayi2;
        break;
        case '-':
        sonuc = sayi1 - sayi2;
        break;
        case '*':
        sonuc = sayi1 * sayi2;
        break;
        case '/':
        sonuc = sayi1 / sayi2;
        break;

        default:
        printf("İşlem geçersiz...");

    }
printf("%.2f %c %.2f = %.2f",sayi1,islem,sayi2,sonuc);
return 0;

}
