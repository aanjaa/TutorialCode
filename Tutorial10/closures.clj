(defn message-builder [greeting]
    (fn [who] (println greeting who))   
)

(def hello (message-builder "Hello"))
(def hello2 (message-builder "Goodbye"))

(hello "World!")
(hello2 "World!")











(defn dog [name]
  (fn []
    (println name "says woof!")
  )
)

(def dog1 (dog "Cat"))
(def dog2 (dog "Pig"))

(dog1)
(dog2)