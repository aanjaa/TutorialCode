(def empty_map {})
; key value pairs
(def key_value_pairs {1 "one" 2 "two" 3 "three"})
(def key_value_pairs {1 "one" 2 "two" 3 "three" 4})
(def key_value_pairs{1 "one" "two" [] 3.0 {}})
; keyword value pairs
(def kw_value_pairs {:1 "one", :2 "two"})



(get key_value_pairs 1)
(get key_value_pairs 4)
(get key_value_pairs 4 "default")


(get kw_value_pairs :1)
(:1 kw_value_pairs)
(1 kw_value_pairs)


(def nest {:a "a", :b {:dog "dog", :cat "cat"}})
(:cat (:b nest))
(get-in nest [:b :cat])