
#ifndef _STUB_H_
#define _STUB_H_

#include<iostream>

using namespace std;

class Stub_Disp_page{

    public:
        void display_init(void)
        {
            cout<<"WELCOME MR. PRABANCHAN C"<<endl;
        }
        void display_exit(void)
        {
            cout<<"THANK YOU MR. PRABANCHAN C! Visit Again"<<endl;
        }
};

int Run_stub(void);

#endif
