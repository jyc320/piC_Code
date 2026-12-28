#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	int s=1,list[100][2],i,j,k,len,p=0,max=0;
    char input[100];
	printf("請輸入一個字串:");
	scanf("%s",input);
	len=(int)strlen(input);
	for(i=0;i<len;i++){
		for(j=len-1;j>i;j--){
			if(input[i]==input[j]){
				if(j-i+1>8) 
					continue;
                s=0;

				for(k=0;k<(j-i+1)/2;k++){
				    if(input[i+k]!=input[j-k]){ 
					    s=1; 
					    break;
					}
				}
                if(s==0){
                    list[p][0]=i;
                    list[p][1]=j;
                    p++;
                }	
		    }
	    }
    }
	for(i=0;i<p;i++){
		if(list[i][1]-list[i][0]+1>max)max=list[i][1]-list[i][0]+1;
	}
	printf("最長迴文為:");
	for(i=0;i<p;i++){
		if(list[i][1]-list[i][0]+1==max){
			for(j=list[i][0];j<=list[i][1];j++){
				printf("%c",input[j]);
			}
			printf(",");
		}
	}
}
