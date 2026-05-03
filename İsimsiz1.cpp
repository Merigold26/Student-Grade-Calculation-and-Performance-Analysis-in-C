

//5 elemanlý ödev,vize,final ve ortalama(float) dizisi
//klavyeden deðerler girilecek
//ödev %20, vize %30, final %50 -> ortalama
//en büyük ve en küçük ortalama ve kim?
//kimler geçti kaldý

#include"stdio.h"
#include"conio.h"
#define uzn 5

main()
{
	int odev[uzn],vize[uzn],final[uzn];
	float ort[uzn]={0};
	
	for(int i=0;i<uzn;i++)
	{
		printf("%d. odev gir: ",i+1);
		scanf("%d",&odev[i]);
		printf("%d. vize gir: ",i+1);
		scanf("%d",&vize[i]);
		printf("%d. final gir: ",i+1);
		scanf("%d",&final[i]);
		ort[i] = odev[i]*0.2 + vize[i]*0.3 + final[i]*0.5;
	}
	float sinif_ort=0;
	for(int i=0;i<uzn;i++)
	{
		printf("\n%d. ortalama = %.2f",i+1,ort[i]);
		sinif_ort+=ort[i];
	}
	printf("\nSinif ortalamasi = %.2f",sinif_ort/uzn);
	
	float eb  = ort[0], ek = ort[0]; int eb_i=0,ek_i=0;
	for(int i=0;i<uzn;i++)
	{
		if(ort[i]>eb)
		{	eb = ort[i]; eb_i = i;		}
		if(ort[i]<ek)
		{	ek = ort[i]; ek_i = i;		}
	}
	
	printf("\n%d. not %.2f ile en buyuktur",eb_i+1,eb);
	printf("\n%d. not %.2f ile en kucuktur",ek_i+1,ek);
	
	int g=0,k=0;
	
	for(int i=0;i<uzn;i++)
	{
		if(ort[i]>sinif_ort)
		{		printf("\n + %d. %.2f ile gecti",i+1,ort[i]); g++;}
		else
		{		printf("\n + %d. %.2f ile kaldi",i+1,ort[i]); k++;	}
	}
	printf("\n %d gecti %d kaldi",g,k);
	
	
	



	
}
