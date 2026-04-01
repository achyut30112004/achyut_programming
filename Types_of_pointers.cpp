/*(1)Wild pointer:A wild pointer is a type of a pointer where,the user declares the pointer but not initialise it.
Due to this it ends up pointing to some random memory location.
#Due to this we might get some undefined behaviour and error.
ex.int *ptr;
(2)Null pointer:If we want to have a pointer variable,which is just declared but will get address later to store.
We can use NULL pointer.
ex.int *ptr=NULL;
   int *ptr1=0;
   int *ptr2='\0';
(3)Dangling pointer:It is a type of a pointer that points to a memory location that is not valid.
ex.int *ptr=NULL;
{
int x=10;
ptr=&x;
}
cout<<ptr;
(4)Void pointer:There are special pointers that can print to any datatype value.
Void pointers can not be dereferenced (type cast).
ex.float f=10.2;
   int x=10;
   void *ptr=&f;
   ptr=&x;

   int *integerPointer=(int *)ptr;
   cout<<integerPointer;