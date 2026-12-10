(def s #{})
(def s #{1 2 "dog" "cat" "cat"})
(def s #{1 2 2})
(def s (hash-set 1 2 "dog" :c))
(def s (set ["dog", "cat", "dog"]))


(get s 1)
(get s 3)
(get s 3 "default")
(:c s)
(nth s 3)

