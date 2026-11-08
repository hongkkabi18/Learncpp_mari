/*
solution1
when we pass a class type arguemnt by value, the copy constructor implicitly invoked to copy the argument into the parameter.

if the copy constructor used pass by value, the copy constructor would need to call itself to copy the initializer arguement into the copy constructor parameter.
--> infinite
*/