//Primitive and non primitive datatypes
//Primitive datatypes
//int,float(4),char(1),double(8),bool,long,short,long long, signed unsigned
//NON Primitive Datatypes

#include<stdio.h>
#include<stdbool.h>
#include<string.h>

//all the properties share different memory location
typedef struct employee{
    char name[50];
    int emp_id;
}employee;

//similiar to struct but all the properties share same memory location
typedef union car{
    char name[30];
    int model_no;
}car;

//Enums are set of Integral Constants 
enum days{
    Monday,
    Tuesday,
    Wednesday,
    Thursday=100,// also we can set the defalut vlaues
    Friday,
    Saturday,
    Synday
};

int main(){
    char c='a';
    int i=1;
    char ch = 'A';          
    int age = 25;           
    float temperature = 36.6f; 
    double pi = 3.14159;    
    bool isHappy = true;    

    printf("Char: %c\n", ch);
    printf("Int: %d\n", age);
    printf("Float: %.2f\n", temperature);
    printf("Double: %lf\n", pi);
    printf("Bool: %d\n", isHappy); 

    int numbers[5] = {1, 2, 3, 4, 5};  
    char letters[4] = {'a', 'b', 'c', '\0'};

    printf("Numbers: ");
    for(int i=0; i<5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    printf("%s\n", letters);

    employee e1;
    strcpy(e1.name,"Ayushi");
    e1.emp_id=123;

    printf("%s employee id is %d\n",e1.name,e1.emp_id);

    employee e2={"Harshit", 234};
    printf("%s employee id is %d\n",e2.name,e2.emp_id);

    int id=123;
    int* ptr=&id;

    printf("%p\n",ptr);
    printf("%d",*ptr);

    // car c1={"maruti suzuki", 2025};
    //we cannot initialise all the union members at one time because they share the same memory and then only one member can initialise at a time
    printf("\n");
    car c1;
    c1.model_no=123;
    printf("%d\n",c1.model_no);
    //  After storing name, model_no may contain garbage because memory is shared
    strcpy(c1.name,"Maruti");
    printf("%s\n",c1.name);

    printf("%d\n",c1.model_no);//it can give the garbage value because in union all the meber share the same memory location


    //or we can do somthing like 
    car c2={.model_no=123};

    enum days aaj=Monday;
    printf("%d\n", aaj);

    enum days aaj2=Thursday;
    printf("%d\n", aaj2);
// Enum members are compile-time constants.

// Their values are fixed when you write the enum definition in code.

// You cannot assign a new value to an enum member inside your program.




    return 0;
}
