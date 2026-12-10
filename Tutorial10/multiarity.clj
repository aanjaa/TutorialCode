(defn hello [msg] (println msg))
(hello "hello world")
(defn hello [msg] (println msg) "return")


(defn messenger
    ([] (messenger "Hello world!"))
    ([msg] (println msg))
)

(messenger "Hello")
(messenger)
(messenger "Hello" "Test")