-module(atoms).
-export([start/0]).

start() ->
    A = test,
    io:fwrite("~w~n", [atom1]),
    io:fwrite("~w~n", [atom_1]),
    io:fwrite("~w~n", ['atom 1']),
    io:fwrite("~w~n", [A]).