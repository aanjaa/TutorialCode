x = "global"

def fun():
    # x = "local"
    global x
    print("I am " + x)

    
fun()

print("I am " + x)










# 1. commenting out x = "local"
# 2. declare a global variable x within the function
# 2.1 removing the global variable
# 2.2 add global keyword in front of x
# 3. put x = local after print statement
