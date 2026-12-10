-module(pattern).
-export([handle_result/1, test/0]).

handle_result(ok) ->
    io:format("Everything worked~n");

handle_result({ok, Value}) ->
    io:format("Got value: ~p~n", [Value]);

handle_result(error) ->
    io:format("Something failed~n");

handle_result({error, Reason}) ->
    io:format("Failed because: ~p~n", [Reason]).


test() ->
    handle_result(ok),
    handle_result({ok, 1}),
    handle_result({ok, 1, 2}),
    handle_result(error),
    handle_result({error, failure}).