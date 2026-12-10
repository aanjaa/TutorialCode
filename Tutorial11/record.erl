-module(record).
-export([start/0]).

-record(person, {name = "", id}).

start() ->
    Person1 = #person{name = "John", id = 1},
    Person2 = Person1#person{name = "Dan"},
    io:fwrite("~p~n", [Person1#person.id]),
    io:fwrite("~p~n", [Person2#person.name]),
    io:fwrite("~p~n", [Person2#person.id]).