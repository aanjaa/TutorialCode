-module(headtail).
-export([start/0]).

sum([]) ->
    0;

sum([H|T]) ->
    H + sum(T).

start() ->
    sum([1,2,3,4,5]).