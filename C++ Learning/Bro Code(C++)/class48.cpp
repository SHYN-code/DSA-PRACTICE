#include <iostream>
int main()
{
    //! NULL VALUE = value that means something has no value
    //*              When a pointer holding a null value, that pointer is not pointing at anything


    //! nullptr = keyword represents a null pointer literal

    //* nullptrs are helpful when determining if an address was successfully assigned to a pointer

    //?When using pointers, be careful that your code isn't determining null or pointing to free memory
    //?This will cause undefined behaviour
    

    int *pointer = nullptr;
    int x = 123;
    pointer = &x;

    if(pointer == nullptr){
        std::cout << "address was not assigned";
    }else{
        std::cout << "address was assigned";
        std::cout << *pointer;
    }
}

