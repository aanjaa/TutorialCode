(if (> 5 0) "positive" "negative")


(defn conditionalIf []
    (println "conditionalIf:")
    (if (and (= 5 5) (or (= 2 2) (not true)))
        (println "True")
        (println "False")
    )
)

(conditionalIf)




(defn conditionalIfDo []
    (println "\nconditionalIfDo:")
    (if (= 5 6)
        (do (println "Equal: first statement") (println "Equal: Second statement"))
        (do (println "Not equal: first statement") (println "Not equal: second statement"))
    )
)

(conditionalIfDo)


(if (if (println "boo") "woo") "truth-y" "false-y")


(defn conditionalCase []
    (println "\nconditionalCase:")
    (def pet "dog")
    (case pet
        "cat" (println "I have a cat")
        "dog" (println "I have a dog")
        "fish" (println "I have a fish")
    )
)
(conditionalCase)



(defn condtionalCond [amount]
    (println "\nconditionalCond:")
    (cond
        (<= amount 2) (println "amount <= 2")
        (<= amount 10) (println "amount <= 10")
        (<= amount 100) (println "amount <= 100")
        :else (println "amount > 100")
    )
)
(condtionalCond 75)




