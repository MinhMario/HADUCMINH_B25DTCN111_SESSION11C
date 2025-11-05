#include<stdio.h>

int main(){
	int i,result;
	int isExist1,isExist2;
	int orginalSize,inputSize;
	printf("Nhap vao so ky tu trong chuoi goc");
	scanf("%d",&originalSize);
	char originalArr[originalSize];
	printf("Nhap cac ky tu chuoi goc");
	for(i=0;i<originalSize;i++){
		printf("originalArr[%d]=",i);
		scanf("%c",&originalArr[i];
		}
		printf("Nhap vao so ky tu trong chuoi tim kiem");
		scanf("%d",&searchSize);
		char searchArr[searchSize];
		printf("Nhap cac ky tu cua chuoi tim kiem");
		for(i=0;i<searchSize;i++){
			printf("searchArr[%d]=",i);
			scanf("%c",&searchArr[i]);
		}
		for(i=0;i<originalSize;i++){
			
			if(originalArr[i]==searchArr[0]){
				isExist1=1;
				for(j=1;j<originalSize;j++){
					
					if(originalArr[i+j]!=searchArr[j]){
						isExist=0;
						break;
					}
				}
						if(isExist){
							result=1
						}
					
				}
			}
			if(result){
				printf("co tim thay thay chuoi %s trong chuoi %s\n",searchArr,originalArr);
			}
		}

