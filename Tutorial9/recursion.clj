(defn sum
    [n]
    (if (<= n 1) 
        n
        (+ n (sum (- n 1)))
    )
)

(sum 5)


(defn Example []
    (loop [i 0]
        (when (< i 5)
            (println i)
            (recur (inc i))
        )
    )
)


(Example)


(defn Example []
  (loop [i 5 result 1]
    (if (= i 0)
        (do result)
        (recur (dec i) (* result i))
    )
  )
)

(Example)

