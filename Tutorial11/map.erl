-module(map).
-export([start/0]).

start() ->
    Map1 = #{"a" => 1, "b" => 2, "c" => 3},
    io:fwrite("~p~n", [maps:find("a", Map1)]),
    
    Lst1 = [{"a", 1}, {"b", 2}, {"c", 3}],
    Map2 = maps:from_list(Lst1),
    io:fwrite("~p~n", [maps:find("z", Map2)]).
