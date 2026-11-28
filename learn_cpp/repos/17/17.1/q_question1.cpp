/*
What type of initialization does std::array use?

@ std::array is an aggregate, so it uses aggregate initialization.



Why should you explicitly value-initialize a std::array if you are not providing initialization values?

@ A std::array will default initialize member if no initializers are provided. This will leave elements of most types uninitialized.
*/