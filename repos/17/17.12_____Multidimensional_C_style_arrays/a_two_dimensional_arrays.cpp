/*
    The `dimension` of an array is the number of indices need to select an element.
    
    An array containing only a single dimension is called a `single-dimensional array` or
    a `one-dimensional array` (sometimes abbreviated as a 1d array). 
*/
int ttt[9]; // a C-style array of ints (value 0 = empty, 1 = player, 2 = player 2)


/*
    In previous lessons, we noted that the elements of an array can be of any object type.

    This means the element type of an array can be another array!   
*/
int a[3][5]; // a 3-element array of 5-element arrays of int


/*
    An array of arrays is called to two-dimensional array (sometimes abbreviated as a 2d array)
    because it has two subscripts.

    With a two-dimensional array, it is convenient to think of the first (left) subscript as
    selecting the row, and the second (right) subscript as selecting the column.

    Conceptually, we can imagine this two-dimensional array laid out as follows

    
        col 0       col 1      col 2     col 3      col 4
        a[0][0]     a[0][1]    a[0][2]   a[0][3]    a[0][4]    row 0
        a[1][0]     a[1][1]    a[1][2]   a[1][3]    a[1][4]    row 1
        a[2][0]     a[2][1]    a[2][3]   a[2][3]    a[2][4]    row 2

*/