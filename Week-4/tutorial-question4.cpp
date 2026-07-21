#include <iostream>

using namespace std;

inline int triple(int num1){
    return num1 * 3;
}

int  main()
{
    cout << "Tripling 3 gives you " << triple(3) << '\n';

    cout << "Tripling 5 gives you " << triple(5) << '\n';

    return 0;
}