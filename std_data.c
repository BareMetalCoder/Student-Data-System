#include"header.h"
void main()
{
	SLL *headptr=0;
	int op,c;
	while(1)
	{
		printf("********STUDENT MENU************\n");
		printf("--------------------------------\n");
		printf("enter the choice\n");
		printf("1)add_data\n 2)delete_recored\n 3)show_list\n 4)save_data\n 5)sort_data\n 6)delete_all_recored\n 7)rev_data\n 9)read_file\n 10)student_modification\n 11)exit\n");
		scanf("%d",&op);

		switch(op)
		{
			case 1:add_data(&headptr);break;
			case 2:delete_data(&headptr);break;
			case 3:show_list(headptr);break;
			case 4:save_data(headptr);break;
			case 5:sort_data(headptr);break;
			case 6:delete_all(&headptr);break;
			case 7:rev_data(headptr);break;
			case 8:c=count_node(headptr);
			       printf("counted nodes:%d",c);break;
			case 9:read_file(&headptr);break;
			case 10:std_mdf(headptr);break;
			case 11:exit(0);break;
			default:printf("unknown choice\n");
		}
	}
}

int rollno_count(SLL *i)
{
	int c=1;
	while(i)
	{
		if(i->rollno==c)
		{
			c++;
			i=i->next;
		}
		else
		return c;
	}
	return c;
}

//-------------add data-----------------------------

void add_data(SLL **ptr)
{
	sort_rollno(*ptr);
	int c=rollno_count(*ptr),ctr=1;
	SLL *new,*last;
	new=malloc(sizeof(SLL));
	printf("enter the name and marks\n");
	scanf("%s %2f",new->name,&new->marks);	
	sort_rollno(*ptr);

	last=*ptr;
	new->rollno=c;
	
	if(*ptr==0)
	{
		new->next=*ptr;
		*ptr=new;
	}
	else
	{
		while(last)
		{
			ctr++;
			if(ctr==c)
			{
				break;
			}
			last=last->next;
		}
		if(new->rollno==1)
		{
			new->next=*ptr;
			*ptr=new;
		}
		else
		{
			new->next=last->next;
			last->next=new;
		}
	}
}

//------------SHOW DATA---------------------------

void show_list(SLL *ptr)
{
	printf("-----------------------------------------\n");
	if(ptr==0)
	{ 
		printf("no reords found\n");
		
		return;
	}
	while(ptr)
	{
		printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
	printf("------------------------------------------------\n");
}

//----------SAVE DATA------------------------------

void save_data(SLL *ptr)
{	
	if(ptr==0)
	{
		printf("no records found\n");
		return;
	}
	FILE *fp;
	fp=fopen("std_txt","w");
	while(ptr)
	{	
		
		fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
	printf("----------------------------\n");
	printf("data saved in file\n");
	printf("----------------------------\n");

	fclose(fp);

}

//----------------READ FILE-----------------------
void read_file(SLL **ptr)
{
	system("clear");
	*ptr=0;
	system("clear");
	SLL *new,*last;
	FILE *fp;
	fp=fopen("std_txt","r");
	if(fp==0)
	{
		printf("file is not present\n");
		return;
	}
	while(1)
	{
		
	new=malloc(sizeof(SLL));
	if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->marks)==-1)
	break;
	new->next=0;
	if(*ptr==0)
	*ptr=new;
	else
	{
		last=*ptr;
		while(last->next)
		last=last->next;
		last->next=new;
	}
	}
	printf("file readed succesfully\n");
	printf("-------------------------------\n");
}

//--------------COUNT NODE-----------------------------

int count_node(SLL *ptr)
{
	printf("*******************************\n");
	int c=0;
	while(ptr)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
	printf("*********************************\n");
}

//-------------SORT DATA-------------------------------

void sort_data(SLL *ptr)
{
	int option;
	if(ptr==0)
	{
		printf("no records foun\n");
		return;
	}
	printf("************************************************\n");
	printf("which way to you sorting data\n");
	printf("1)sort with name\n2)sort with percentage\n");
	scanf("%d",&option);
	printf("************************************************\n");

	switch(option)
	{
		case 1:sort_name(ptr);break;
		case 2:sort_marks(ptr);break;
		case 3:sort_rollno(ptr);break;
		default : printf("unknown chioce\n");
	}
}
//--------------SORT WITH NAME--------------------
void sort_name(SLL *ptr)
{
	
	int i,j,c=count_node(ptr);
	SLL *p1,*p2,t;
	p1=p2=ptr;
	
	for(i=0;i<c-1;i++)
	{
		p2=p1->next;
		for(j=0;j<c-1-i;j++)
		{
			if(strcmp(p1->name,p2->name)>=0)
			{
                                t.rollno=p1->rollno;
                                strcpy(t.name,p1->name);
                                t.marks=p1->marks;

                                p1->rollno=p2->rollno;
                                strcpy(p1->name,p2->name);
                                p1->marks=p2->marks;

                                p2->rollno=t.rollno;
                                strcpy(p2->name,t.name);
                                p2->marks=t.marks;
			}
			p2=p2->next;
		}
		p1=p1->next;
	}

}

//------------SORT WITH MARKS------------------------
void sort_marks(SLL *ptr)
{	
	int option,i,j,c=count_node(ptr);
	SLL *p1,*p2,t;
	p1=p2=ptr;

	for(i=0;i<c-1;i++)
	{
		p2=p1->next;
		for(j=0;j<c-1-i;j++)
		{
			if(p1->marks < p2->marks)
			{	
                                t.rollno=p1->rollno;
                                strcpy(t.name,p1->name);
                                t.marks=p1->marks;

                                p1->rollno=p2->rollno;
                                strcpy(p1->name,p2->name);
                                p1->marks=p2->marks;

                                p2->rollno=t.rollno;
                                strcpy(p2->name,t.name);
                                p2->marks=t.marks;
			}
			p2=p2->next;
		}
		p1=p1->next;
	}
}

//-----------sort with roll no------------------------

void sort_rollno(SLL *ptr)
{	
	int option,i,j,c=count_node(ptr);
	SLL *p1,*p2,t;
	p1=p2=ptr;

	for(i=0;i<c-1;i++)
	{
		p2=p1->next;
		for(j=0;j<c-1-i;j++)
		{
			if(p1->rollno > p2->rollno)
			{	
                                t.rollno=p1->rollno;
                                strcpy(t.name,p1->name);
                                t.marks=p1->marks;

                                p1->rollno=p2->rollno;
                                strcpy(p1->name,p2->name);
                                p1->marks=p2->marks;

                                p2->rollno=t.rollno;
                                strcpy(p2->name,t.name);
                                p2->marks=t.marks;
			}
			p2=p2->next;
		}
		p1=p1->next;
	}
}

//-------------delete recored------------------

void delete_data(SLL **ptr){
	if(*ptr==0){
		printf("---------------------------------\n");
		printf(" No student database found\n");
		printf("---------------------------------\n");
		return;
	}
	SLL *del,*prev;
	del=*ptr;
	char name[20];
	int num,c=0,a[10],i=0,j,op;
l:
printf("1): Want to delete according to rollno?\n2): Want to delete according to name?\n");
	scanf(" %d",&op);

	switch(op){
		case 1:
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
			show_list(*ptr);
			break;

		case 2:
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
//-----------DELETE ALL RECORDS----------------------

void delete_all(SLL **ptr)
{
	if(*ptr==0)
	{
		printf("no records found\n");
		return;
	}
	int c=1;
	SLL *del=*ptr;
	while(del)
	{
		*ptr=del->next;
		sleep(1);
		printf("node deleted\n");
		free(del);
		del=*ptr;
	}
	printf("all the records are deleted\n");
	c=1;
}

//------------REVERSE DATA--------------------------

void rev_data(SLL *ptr)
{

	if(ptr==0)
	{
		printf("no records found\n");
		return;
	}
	int i,j,c=count_node(ptr);

	SLL *temp;
	for(i=0;i<c;i++)
	{
		temp=ptr;
		for(j=0;j<c-i-1;j++)
			temp=temp->next;
		printf("%s %f\n",temp->name,temp->marks);
	}
}

//-------------student modificatin----------------------------

void std_mdf(SLL *ptr){
	if(ptr==0){
		printf("No recored found\n");
		return;
	}
	SLL *temp;
	float f;
	int i,c,j,num,a[10],op;
	char s[20];

	printf("which way to serach data for modifying\n");
	printf(" 1)search by rollno?\n 2):Want to search by name?\n 3):Want to search by percentage?\n");
	scanf(" %d",&op);

	switch(op){
	
		case 1:
			temp=ptr;
			printf("Enter rollno to modify : ");
			scanf("%d",&i);

			while(temp){
				if(temp->rollno==i){
					printf("\033[37mEnter modified name:\n");
					scanf("%s",temp->name);

					printf("Enter modified percentage :\n");
					scanf("%f",&temp->marks);

					printf("Data modified successfully\n");
					return;
				}
				temp=temp->next;
			}
			printf("Rollno not found\n");
			break;


		case 2:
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
					printf("%d %s %f\n",temp->rollno,temp->name,temp->marks);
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
						scanf("%f",&temp->marks);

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
							scanf("%f",&temp->marks);

							printf("Data modified successfully\n");
							return;

						}
					}
				}
				temp=temp->next;
			}
			printf("Rollno not matching with the names shown.\n");
			break;

		
		case 3:
			temp=ptr;
			printf("Enter percentage to search\n");
			scanf("%f",&f);

			c=0;
			while(temp){
				if(temp->marks==f)
					c++;
				temp=temp->next;
			}
			temp=ptr;
			if(c>1){
				i=0;
				while(temp){
					if(temp->marks==f){
						printf("%d %s %f\n",temp->rollno,temp->name,temp->marks);
						a[i++]=temp->rollno;
					}
					temp=temp->next;
				}
			}
			else{
				while(temp){
					if(temp->marks==f){
						printf("Enter name to modify\n");
						scanf("%s",temp->name);

						printf("Enter percentage to modify\n");
						scanf("%f",&temp->marks);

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
							scanf("%f",&temp->marks);

							printf("Data modified successfully\n");
							return;

						}
					}
				}
				temp=temp->next;
			}
			printf("Rollno not matching with the percentage shown\n");
			break;

	}
}
