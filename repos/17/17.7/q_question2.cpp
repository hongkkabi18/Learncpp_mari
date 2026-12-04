/*
    First, Length should have to be type constexpr.

    arr[length] here, the length as a index, max is 4 but length is 5.
    So it will lead to undefined behavior.

    Last arr[0] = 4; is wrong, because arr is const.
*/