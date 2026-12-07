# iterative[Inorder] => left Root Right

![alt text](image.png)

Thats how you generate the inorder => 4 2 6 5 7 1 3 => isi order me bhago 

# In recursion 

left -> print -> right 

![alt text](image-1.png) => we are using the auxilary space so we can use the stack for this in the next 

![alt text](image-2.png)

> Intialize st->LIFO then node =1 [if not null put it in stack]


![alt text](image-3.png) => you move to the left fully till you reach null 

so you just print it 

now 4's right is nll so you again print null and yo saw null so you again print it 

![alt text](image-4.png)

2'right -> 5 then again left : ![alt text](image-5.png)

same condition null 

![alt text](image-6.png) => full dry run 

same recursion stack fgona be this one 