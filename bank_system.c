/*

 * Program: Simple ATM / Bank Simulation (Ciftlik Bank)
 * Author: Omer Faruk Ulukoy
 * Date: November 2026
 * Description: A console-based banking simulation practicing switch-case
 *              multiple-selection statements, infinite while loops,
 *              unsigned integer arithmetic, and formatted I/O in C.
 


*/
#include <stdio.h>
int main(void){
    int secim;
   unsigned int bakiye=1000;
    printf("Ciftlik Banka Hosgeldiniz.\nLutfen yapmak istediginiz islemi giriniz:\n1-Bakiye Sorgulama\n2-Para Yatirma\n3-Para cekme\n4-Cikis\n");
   
  while (1){
        unsigned int yatiralacaktutar,cekilentutar;
        printf("Yapmak istediginiz islemi giriniz:\n");
        scanf("%d",&secim);
        
        switch (secim)
        {
        case 1:
           printf("Toplam bakiyeniz %u TL\n",bakiye);
            break;
        case 2:
          printf("Lutfen yatirmak istediginiz tutari giriniz:\n");
          scanf("%u",&yatiralacaktutar);
          bakiye=bakiye+yatiralacaktutar;   
          printf("Yeni bakiyeniz %u Tl",bakiye); 
          break;
        case 3:
          printf("Lutfen cekmek istediginiz para miktarini giriniz:\n");
          scanf("%u",&cekilentutar);
          
          if(cekilentutar>bakiye)
          {
           printf( "Lutfen bakiyeniz kadar para cekimi yapiniz:\n");
          }
          else{
         
            bakiye=bakiye-cekilentutar;
           }
            printf("Yeni bakiyeniz %u Tl\n",bakiye);
          break;
        case 4:
         printf("Cikis gerceklestiriliyor...\n");
          return 0;
        case '\n':
        case ' ':
        case '\t':
        default:
          printf("Gecersiz islem...Ana sayfaya aktariliyorsunuz.\n");
          break;
        }
    }
    return 0;

}