// storage classes :- its decide life-time of variable
// scope of variable,initial value of variable, where alocate memory
//  1. auto , 2. static , 3. register  4.extern
#include <stdio.h>
int price = 200;
void autoStorageClass()
{
    auto int age = 12; // auto storage
    printf("age = %d\n", age);
    age++;
}

void staticStorageClass()
{
    static int age = 12; // auto storage
    printf("age = %d\n", age);
    age++; // 15
}

void registerStorageClass()
{
    register int age = 12; // auto storage
    printf("age = %d\n", age);
    age++; // 15
}
void main()
{
    registerStorageClass();
    registerStorageClass();
    registerStorageClass();
    staticStorageClass();
    staticStorageClass();
    staticStorageClass();
    autoStorageClass();
    autoStorageClass();
    autoStorageClass();
}