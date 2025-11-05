#include"header.h"
void stud_mod(stud *ptr){
	if(ptr==0){
		printf("No recored found\n");
		return;
	}
	stud *temp;
	int i,c,j,num,a[10];
	float f;
	char op,s[20];

	printf("which way to serach data for modifying\n");
	printf(" R:search by rollno?\n N/n:Want to search by name?\n P/p:Want to search by percentage?\n");
	scanf(" %c",&op);

	switch(op){
		case 'R':
			temp=ptr;
			printf("Enter rollno to modify : ");
			scanf("%d",&i);

			while(temp){
				if(temp->rollno==i){
					printf("\033[37mEnter modified name:\n");
					scanf("%s",temp->name);

					printf("Enter modified percentage :\n");
					scanf("%f",&temp->per);

					printf("Data modified successfully\n");
					return;
				}
				temp=temp->next;
			}
			printf("Rollno not found\n");
			break;

		case 'r':
			temp=ptr;
			printf("\033[38mEnter rollno to modify : ");
			scanf("%d",&i);

			while(temp){
				if(temp->rollno==i){
					printf("\033[37mEnter modified name :\n");
					scanf("%s",temp->name);

					printf("Enter modified percentage :\n");
					scanf("%f",&temp->per);

					printf("Data modified successfully\n");
					return;
				}
				temp=temp->next;
			}
			printf("Rollno not found\n");
			break;

		case 'N':
			temp=ptr;
			printf("Enter name to modify\n");
			scanf("%s",s);

			c=0;
			while(temp){
				if(strcmp(s,temp->name)==0)
					c++;
				temp=temp->next;
			}
			temp=ptr;
			if(c>1){
				i=0;
				while(temp){
					if(strcmp(s,temp->name)==0){
						printf("%d %s %g%c\n",temp->rollno,temp->name,temp->per,37);
						a[i++]=temp->rollno;
					}
					temp=temp->next;
				}
			}
			else{
				while(temp){
					if(strcmp(s,temp->name)==0){
						printf("\033[37mEnter modified name :\n");
						scanf("%s",temp->name);

						printf("Enter modified percentage :\n");
						scanf("%f",&temp->per);

						printf("Data modified successfully\n");
						return;
					}
					temp=temp->next;
				}
			}
			printf("mSimilar names found\nEnter rollno to modify\n");
			scanf("%d",&num);

			temp=ptr;
			while(temp){
				if(temp->rollno==num){
					j=i;
					while(j>=0){
						if(temp->rollno==a[j--]){
							printf("\033[37mEnter modified name :\n");
							scanf("%s",temp->name);

							printf("Enter modified percentage :\n");
							scanf("%f",&temp->per);

							printf("Data modified successfully\n");
							return;

						}
					}
				}
				temp=temp->next;
			}
			printf("Rollno not matching with the names shown.\n");
			break;

		case 'n':
			temp=ptr;
			printf("\033[38mEnter name to modify : ");
			scanf("%s",s);

			c=0;
			while(temp){
				if(strcmp(s,temp->name)==0)
					c++;
				temp=temp->next;
			}
			temp=ptr;
			if(c>1){
				i=0;
				while(temp){
					if(strcmp(s,temp->name)==0){
						printf("%d %s %g%c\n",temp->rollno,temp->name,temp->per,37);
						a[i++]=temp->rollno;
					}
					temp=temp->next;
				}
			}
			else{
				while(temp){
					if(strcmp(s,temp->name)==0){
						printf("\033[37mEnter name to modify :\n");
						scanf("%s",temp->name);

						printf("Enter percentage t0 modify :\n");
						scanf("%f",&temp->per);

						printf("Data modified successfully\n");
						return;
					}
					temp=temp->next;
				}
			}
			printf("Similar names found\nEnter rollno to search\n");
			scanf("%d",&num);

			temp=ptr;
			while(temp){
				if((temp->rollno==num)){
					j=i;
					while(j>=0){
						if(temp->rollno==a[j--]){
							printf("\033[37mEnter name modify\n");
							scanf("%s",temp->name);

							printf("Enter percentage to modify\n");
							scanf("%f",&temp->per);

							printf("Data modified successfully\n");
							return;

						}
					}
				}
				temp=temp->next;
			}
			printf("Rollno not matching with the names show\n");
			break;

		case 'P':
			temp=ptr;
			printf("Enter percentage to search\n");
			scanf("%f",&f);

			c=0;
			while(temp){
				if(temp->per==f)
					c++;
				temp=temp->next;
			}
			temp=ptr;
			if(c>1){
				i=0;
				while(temp){
					if(temp->per==f){
						printf("%d %s %g%c\n",temp->rollno,temp->name,temp->per,37);
						a[i++]=temp->rollno;
					}
					temp=temp->next;
				}
			}
			else{
				while(temp){
					if(temp->per==f){
						printf("Enter name to modify\n");
						scanf("%s",temp->name);

						printf("Enter percentage to modify\n");
						scanf("%f",&temp->per);

						printf("Data modified successfully\n");
						return;
					}
					temp=temp->next;
				}
			}
			printf("Similar percentage found\nEnter rollno to search");
			scanf("%d",&num);
			temp=ptr;
			while(temp){
				if((temp->rollno==num)){
					j=i;
					while(j>=0){
						if(temp->rollno==a[j--]){
							printf("\033[37mEnter modified name\n");
							scanf("%s",temp->name);

							printf("Enter modified percentage\n");
							scanf("%f",&temp->per);

							printf("Data modified successfully\n");
							return;

						}
					}
				}
				temp=temp->next;
			}
			printf("Rollno not matching with the percentage shown.\n");
			break;

		case 'p':
			temp=ptr;
			printf("Enter percentage to search\n");
			scanf("%f",&f);

			c=0;
			while(temp){
				if(temp->per==f)
					c++;
				temp=temp->next;
			}
			temp=ptr;
			if(c>1){
				i=0;
				while(temp){
					if(temp->per==f){
						printf("%d %s %g%c\n",temp->rollno,temp->name,temp->per,37);
						a[i++]=temp->rollno;
					}
					temp=temp->next;
				}
			}
			else{
				while(temp){
					if(temp->per==f){
						printf("\033[37mEnter name to modify :\n");
						scanf("%s",temp->name);

						printf("Enter percentage to modify :\n");
						scanf("%f",&temp->per);

						printf("Data modified successfully\n");
						return;
					}
					temp=temp->next;
				}
			}
			printf("Similar percentage found\nEnter rollno to search\n");
			scanf("%d",&num);
			temp=ptr;
			while(temp){
				if((temp->rollno==num)){
					j=i;
					while(j>=0){
						if(temp->rollno==a[j--]){
							printf("\033[37mEnter modified name\n");
							scanf("%s",temp->name);

							printf("Enter modified percentage\n");
							scanf("%f",&temp->per);

							printf("Data modified successfully\n");

							return;

						}
					}
				}
				temp=temp->next;
			}
			printf("Rollno not matching with the percentage shown.\n");
			break;
	}
}
