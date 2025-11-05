void stud_del(stud **ptr){
	if(*ptr==0){
		printf("---------------------------------\n");
		printf(" No student database found\n");
		printf("---------------------------------\n");
		return;
	}
	stud *del,*prev;
	del=*ptr;
	char op,name[20];
	int num,c=0,a[10],i=0,j;
l:
	printf("r/R: Want to delete according to rollno?\nn/N: Want to delete according to name?\nEntered option is : ");
	scanf(" %c",&op);

	switch(op){
		case 'R':
		case 'r':
			printf("Enter rollno to delete :\n");
			scanf("%d",&num);

			while(del){
				if(del->rollno==num){
					if(*ptr==del){
						*ptr=del->next;
						free(del);
		printf("---------------------------------\n");
		printf("Student database deleted successfully\n");
		printf("---------------------------------\n");
						return;
					}
					else{
						prev->next=del->next;
						free(del);
			printf("---------------------------------\n");
			printf("Student database deleted successfully\n");
			printf("---------------------------------\n");
						return;
					}
				}
				prev=del;
				del=del->next;
			}
			stud_print(*ptr);
			break;

		case 'n':
		case 'N':
			printf("Enter name to delete :\n");
			scanf("%s",name);

			while(del){
				if(strcmp(name,del->name)==0)
					c++;
				del=del->next;
			}
			del=*ptr;
			if(c>1){
				i=0;
				while(del){
					if(strcmp(name,del->name)==0){
				printf("%d %s %f\n",del->rollno,del->name,del->marks);
						a[i++]=del->rollno;
					}
					del=del->next;
				}
			}
			else{
				while(del){
					if(strcmp(name,del->name)==0){
						if(*ptr==del){
							*ptr=del->next;
							free(del);
				printf("---------------------------------\n");
				printf("Student database deleted successfully\n");
				printf("---------------------------------\n");
							return;
						}
						else{
							prev->next=del->next;
							free(del);						printf("---------------------------------\n");
	   		printf("Student database deleted successfully\n");					printf("---------------------------------\n");
							return;
						}
					}
					prev=del;
					del=del->next;
				}
				break;
			}
			printf("Similar names found\nEnter rollno to delete :\n");
l1:
			scanf("%d",&num);
			del=*ptr;
			while(del){
				if((del->rollno==num)){
					j=i;
					while(j>=0){
						if(del->rollno==a[j--]){
							if(*ptr==del){
								*ptr=del->next;
								free(del);
					printf("---------------------------------\n");						printf("Student database deleted successfully\n");
					printf("--------------------------------\n");
								return;
							}
							else{
								prev->next=del->next;
								free(del);
				printf("---------------------------------\n");						printf("Student database deleted successfully\n");
				printf("---------------------------------\n");
								return;
							}
						}
					}
				printf("Rollno not matching with the names provided.\n");
				printf("---------------------------------\n");				printf("Enter rollno matching with the name provided earlier\n");
					goto l1;
				}
				prev=del;
				del=del->next;
			}
			break;
		default:printf("Enter valid option...\n");
			goto l;
	}
}
