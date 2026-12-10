-module(anonfunc).
-export([start/0]).

start() ->
    Fn = fun() ->
        io:fwrite("Anonymous Function~n")
    end,

    Fn(),

    Add = fun(N) ->
        io:fwrite("~w~n", [N + 1])
    end,

    Add(3).
