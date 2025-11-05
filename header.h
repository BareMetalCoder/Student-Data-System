#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
typedef struct student
{
	int rollno;
	char name[20];
	float marks;
	struct student *next;
}SLL;
void add_data(SLL **);
void delete_data(SLL **);
void delete_name(SLL **);
void delete_rollno(SLL **);
void show_list(SLL *);
void save_data(SLL *);
void sort_data(SLL *);
void delete_all(SLL **);
void rev_data(SLL *);
int count_node(SLL *);
void sort_name(SLL *);
void sort_marks(SLL *);
void sort_rollno(SLL *);
void read_file(SLL **);
int rollno_count(SLL *);
void std_mdf(SLL *);
void search_rollno(SLL *);
void search_name(SLL *);
void search_per(SLL *);
