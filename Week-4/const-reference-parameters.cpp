/*
If your program uses a pass-by-reference parameter 
and the parameter is not changed in the function, 
you should mark it constant to tell the compiler that the 
parameter should not be changed.
*/

int max(const int& num1, const int& num2)
{
    int result;

    result = num1 > num2 ? num2 : num1;

    return result;
}