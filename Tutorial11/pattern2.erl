-module(pattern2).
-export([a/1, b/1, c/1, d/1]).


a([H|_T]) -> H.


b(_) -> empty;
b([_|T]) -> T.



c({A, B}) -> A * B.


d([ok|_]) -> first_ok;
d([error|_]) -> first_error;
d(_) -> none.


test() ->
    io:format("a([10,20,30]) = ~p~n", [a([10,20,30])]),
    io:format("b([a,b,c,d]) = ~p~n", [b([a,b,c,d])]),
    io:format("c({3,7}) = ~p~n", [c({3,7})]),
    io:format("d([ok,1,2]) = ~p~n", [d([ok,1,2])]),
    io:format("d([1,2]) = ~p~n", [d([1,2])]),
    cool.