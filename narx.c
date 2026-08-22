#include <stdio.h>

int main() {
    float maxsulot_narxi;
    float chegirma_foiz = 0.0;
     printf("Mahsulot narxini kiriting:\n");
     scanf("%f\n", &maxsulot_narxi);

     if(maxsulot_narxi <= 20 && maxsulot_narxi > 10 ){
         chegirma_foiz = 1.5;
     } else if (maxsulot_narxi <= 50 && maxsulot_narxi > 20){
        chegirma_foiz = 7.8;
     } else if (maxsulot_narxi <=70 && maxsulot_narxi > 50 ){
       chegirma_foiz= 11.5;
    } else if (maxsulot_narxi <= 100 && maxsulot_narxi > 70){
       chegirma_foiz = 15.7;
    } else {
        printf("Bunday narxga chegirma yoq");
    }
    if (chegirma_foiz > 0){
    float asil_narx = maxsulot_narxi;
    float chegirmadagi_narx = maxsulot_narxi - (maxsulot_narxi * chegirma_foiz / 100);
    printf("mahsulot asil narxi |%.2f|\n",asil_narx);
    printf("mahsulot chegirma narxi |%.2f|",chegirmadagi_narx);
    }
    return 0;

}