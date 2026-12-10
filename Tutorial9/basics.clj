; basics
"Hello"
("Hello")

; prefix notation
(+ 1 1)

; variable assignment
(def a 5)
def b 5
a

(*(- 4 3) 5)

; anonymous functions
(fn [] "Hello World!")
((fn [] "Hello World!"))
((fn [] "Hello World!" "Hello again!"))


(def hello (fn [] "Hello World!"))
(defn hello [] "Hello World!")
(hello)


; print
(println "Hello World")
(defn hello [msg] (println msg))
(hello "hello world")
(defn hello [msg] (println msg) "test")


