#include "friend_.h"
using std::cout;
using std::endl;
int main()
{
    
    TV tv1(20, 30, false, 50, 30);
    TV tv2(5, 10, false, 100, 50);

    cout << "Initial state" << endl;
    tv1.printInfo();
    tv2.printInfo();

    
    Remote remote(&tv1);
    remote.power();
    tv1.printInfo();

    
    cout << "\nremote on TV1" << endl;
    +remote;
    tv1.printInfo();

    ++remote;
    tv1.printInfo();

    --remote;
    tv1.printInfo();

    -remote;
    tv1.printInfo();

    remote.goChannel(15);
    tv1.printInfo();


    cout << "\nremote to TV2" << endl;
    remote.chooseTV(&tv2);
    remote.power();
    +remote;
    ++remote;
    tv2.printInfo();


    cout << "\nTesting overloaded I/O operators" << endl;
    cout << "TV1: " << tv1 << endl;
    cout << "TV2: " << tv2 << endl;



    cout << "\nmultiple TV control" << endl;
    remote.chooseTV(&tv1);
    ++remote; 
    tv1.printInfo();

    remote.chooseTV(&tv2);
    -remote; 
    tv2.printInfo();

}