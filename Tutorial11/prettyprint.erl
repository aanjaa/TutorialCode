-module(prettyprint).
-export([start/0]).

start() ->
    io:fwrite("~w~n", ["Hello"]),
    io:fwrite("~p~n", ["Hello"]),
    io:fwrite("~s~n", ["Hello"]).
