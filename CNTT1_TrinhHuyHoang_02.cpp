#include<stdio.h>
#include<stdlib.h>
int main(){
	int i,j,max,indexMax,temp;
	int size,valueSearch,searchValue;
    int indexInsert, valueInsert;
	int choice,n,currentIndex=0;
	int numbers[100];
	int valueDel;
	int newSize = 0;
	int isExist = 0;
	int isSorted = 0;
	int index;
	do{
	
	  printf("\n********** MENU **********");
        printf("\n1. Nhap so luong phan tu va gia tri tung phan tu cho mang");
        printf("\n2. In gia tri cac phan tu cua mang");
        printf("\n3. In ra cac so la so hoan hao trong mang");
        printf("\n4. Gia tri lon nhat trong mang");
        printf("\n5. Them moi mot phan tu vao dau mang");
        printf("\n6. Xoa phan tu tai mot vi tri cu the (nguoi dung nhap)");
        printf("\n7. Sap xep mang theo thu tu giam dan");
        printf("\n8. Tim kiem va hien thi vi tri cua 1 phan tu");
        printf("\n9. In mang sao cho toan bo so chan dung truoc, so le dung sau");
        printf("\n10. Sap xep mang theo thu tu nguoc lai");
        printf("\nLua chon cua ban: ");
        scanf("%d", &choice);
        switch(choice){
        	case 1:
        		printf("Nhap vao so phan tu can nhap: ");
				scanf("%d",&n);
				if(currentIndex + n <= 100){
					for(i=0;i<n;i++){
					printf("numbers[%d]=",currentIndex);
					scanf("%d",&numbers[currentIndex]);
					currentIndex++;
					}
				}else{
					printf("Mang khong du de them %d phan tu!!!\n",n);	
				}
				break;
        	case 2:
        		printf("Cac phan tu trong mang la: ");
				for(i=0;i<currentIndex;i++){
					printf("%d ",numbers[i]);
				}
				printf("\n");
        		break;
        	case 3:
        		
        		break;
        	case 4:
        		max = numbers[0];
        		for(i=1;i<currentIndex;i++){
        			if(numbers[i]>max){
        				max = numbers[i];
					}
				}
				printf("Phan tu lon nhat trong mang la: %d",max);
        		break;
        	case 5:
        		printf("Nhap phan tu can them: ");
        		scanf("%d",&valueInsert);
        		for(i=currentIndex;i>0;i--){
        			numbers[i]=numbers[i-1];
				}
				numbers[0]=valueInsert;
				currentIndex++;
        		break;
        	case 6:
	        	printf("Nhap gia tri can xoa: ");
	            scanf("%d", &valueDel);
	            for (i = 0; i < currentIndex; i++){
	                if (numbers[i] != valueDel){
	                    numbers[newSize++] = numbers[i];
	                }
	            }
	            currentIndex = newSize;
	            newSize--;
	            printf("Mang sau khi xoa gia tri %d: ", valueDel);
	            for (i = 0; i < currentIndex; i++){
	                printf("%d ", numbers[i]);
	            }
	            printf("\n");
	            break;
        	case 7:
				for (i = 0; i < currentIndex - 1; i++){
                    int indexMax = i;
                    for (j = i + 1; j < currentIndex; j++){
                        if (numbers[j] > numbers[indexMax]){
                            indexMax = j;
                        }
                    }
                    temp = numbers[i];
                    numbers[i] = numbers[indexMax];
                    numbers[indexMax] = temp;
                }
                printf("Mang sau khi sap xep giam dan (Selection Sort): ");
                for (i = 0; i < currentIndex; i++)
                {
                    printf("%d ", numbers[i]);
                }
                printf("\n");
                break;
        	case 8:
        		printf("Nhap vao gia tri can tim: ");
        		scanf("%d",&valueSearch);
        		for(i=0;i<currentIndex;i++){
					if(numbers[i]==valueSearch){
						isExist = 1;
						printf("Phan tu co chi so %d co gia tri = %d\n",i,valueSearch);
						break;
					}
				}	
				if(!isExist){
					printf("Khong tim thay phan tu nao co gia tri la %d",valueSearch);
				}
        		break;
        	case 9:
        		
        		break;
        	case 10:
        		for(i=0;i<currentIndex;i++){
        			for(j=i+1;j<currentIndex;j++){
        				if(numbers[i]<numbers[j]){
        					temp = numbers[i];
        					numbers[i]=numbers[j];
        					numbers[j]=temp;
						}
					}
				}
				printf("Mang sau khi dao nguoc la: ");
				for(i=0;i<currentIndex;i++){
					printf("%d ",numbers[i]);
				}
        		break;
        	default:
        		printf("Vui long nhap so tu 1 - 10!!");
		}
        
	}while(1);
}
