/*
explicit keyword to tell the compiler that a constructor should not be used as a converting constructor

explicit constructor cannot be used to do copy initialization or copy list initialization.
explicit constructor cannot be sued to do implicit conversions (since this uses copy initilaization or copy list initializiation).

==> Explicit constructors can be used for direct and direct list initialization
*/