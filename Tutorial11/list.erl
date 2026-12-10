-module(list).
-export([start/0]).

start() ->
    Lst1 = [2, 3, 4],
    Lst2= lists:append(Lst1, [5, 6]),
    Lst3 = Lst1 ++ [5,6],
    io:fwrite("~w~n", [Lst2]),
    io:fwrite("~w~n", [Lst3]),
    io:fwrite("~w~n", [lists:nth(1, Lst2)]).
    
