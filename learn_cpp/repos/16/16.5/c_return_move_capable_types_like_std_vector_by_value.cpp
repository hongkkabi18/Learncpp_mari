/*

We can return move-capable type(like std::vector and std::string) by value.
Such types will inexpensivly move thiere values instead of making an expensive copy.

Such types should still be passed by const reference.

*/