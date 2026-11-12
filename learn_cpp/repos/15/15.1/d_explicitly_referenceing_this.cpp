/*
1. If you have a member function that has a parameter with the same name as a data member, you can disambiguate them by using this:
*/

struct Something
{
    int data{}; // not using m_ prefix because this is a struct

    void setData(int data)
    {
        this->data = data; // this->data is the member, data is the local parameter
    }
};



/*
In setData() function, data refers to the function parameter(because the function parameter shadows the data members).

So if we want to reference the data member, we use this->data
*/