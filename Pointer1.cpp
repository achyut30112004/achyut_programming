//Pointers:Special variables that store address of other variables.
//&-.Addess of operator:-"&" gives the address of a variable.
//*-.Dereference operator:-Gets the value of thee variable pointed by any pointer.
//* operator lets us directly access & modify the value of variable
//Null Pointer:-We assign NULL valuer to a pointer to show that it doesn't point to any any location.
/*int *ptr=NULL;
Dereferencing null ptr is not poosible as it'll result in error.
*/



#include<iostream>
using namespace std;
int main(){
    int age=10;
    
    int *ptr=&age;
    *ptr+=4;//Incrementing value of *ptr make changge in value of age variable also.
    int *ptr1=&(*ptr);

    cout<<&age<<"\n";//gives address of age variable.
    cout<<ptr<<"\n";//gives address of *ptr variable;
    cout<<ptr1<<"\n";//gives address of *ptr1

    cout<<age<<endl;//gives value of age
    cout<<(*ptr)<<endl;//gives value of *ptr
    cout<<(*ptr1)<<endl;//gives of value of *ptr1

    return 0;

}
//NULL Pointer:A pointer that doesn't point to any location
//int *ptr=NULL;
