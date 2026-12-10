-module(hello).             
-export([start/0]).
%-import(io, [format/1]).

start() ->
    io:format("Hello World~n").