/*
As a neat bit of trivia, because the compiler converts ptr[n] into *((ptr) + (n)) when subscripting a pointer, this means we can also subscript a pointer as n[ptr]! The compiler converts this into *((n) + (ptr)), which is behaviorally identical to *((ptr) + (n)). Don’t actually do this though, as it’s confusing.

->  what is ... we can also subscript a pointer as n[ptr]!

    might be n + [ptr] ?? i really don't know so let just move.......
*/