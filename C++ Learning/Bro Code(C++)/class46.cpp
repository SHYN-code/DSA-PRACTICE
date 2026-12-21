#include <iostream>

int getDigit(const int number);
int sumOddDigits(const std::string cardNumber);
int sumEvenDigits(const std::string cardNumber);

int main()
{
    //!Validate credit card number

    //todo : Luhn Aldorithm
    //* 1. Double every second digit from left to right, If doubled number is 2 digits, split them
    //* 2. Add all single digits from step 1
    //* 3. Add all odd numbererd digits from right to left
    //* 4. Sum results from steps 2 & 3
    //* 5. If step 4 is divided by 10, # is valid

    //? Take test credit card numbers form google eg

    // 6011 0009 9013 9424
    // 1 2 2  0 0  1 8 2  1 8 4
    // 29
    // 0 1  0 9  0 3  4 4
    // 21
    // 50 % 10 = 0 is valid


    std::string cardNumber;
    int result = 0;

    std::cout << "Enter a credit card # : ";
    std::cin >> cardNumber;

    result = sumEvenDigits(cardNumber) + sumOddDigits(cardNumber);

    if(result % 10 ==0){
        std::cout << cardNumber << " is valid.";
    }else{
        std::cout << cardNumber << " is not valid.";
    }
return 0;

}

int getDigit(const int number){
    return number % 10 + (number / 10%10);
}
int sumOddDigits(const std::string cardNumber){
    int sum = 0;
    for(int i = cardNumber.size() - 1; i>=0; i-=2){
        sum += cardNumber[i] - '0';  //or in placeof '0' we can write 48
    }
    return sum;
}
int sumEvenDigits(const std::string cardNumber){
    int sum = 0;
    for(int i = cardNumber.size() - 2; i>=0; i-=2){
        sum += getDigit((cardNumber[i] - '0') * 2);  //or in placeof '0' we can write 48
    }
    return sum;
}