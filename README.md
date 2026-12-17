# Preamble
The fact that you're reading this file says a lot about you. You might have seen the file name "README.md", and decide to do as it says. Or you might be wondering what this repository is. Better yet, you might be here to look for some useful documentation on it. The reason you're reading this file also corrolates to where you're reading this file: if you're reading this after cloning the repository, it is likely that the first reason mentioned is true, while reading this from somewhere like GitHub, the second reason is more likely, yet both can explain the third reason. Whatever the reason is, the fact that you're reading this file says a lot about you.  
You have demonstrated curiosity, literacy (i.e. the ability to read, here referring to the ability to read files, especially this file, README.md), and a willingness to follow instructions. These are admirable qualities that are to be admired.  
Because of your interest in this repository, me, the person who wrote the README.md file for this repository (i.e. this file), would like to first and foremost say thank you for your interest in this repository:  
Thank you.

# dal.h
The name comes from "dual" but missing a 'u'.  
dal.h is a header file for implementing structs that's idiomatic (to some limited extent) in C and C++. The idea comes from

```c
#ifdef __cplusplus
namespace ... {
#endif

// stuff

#ifdef __cplusplus
} // namespace ...
#endif
```

Which is cool, and I want to make it somewhat better.

# Current state of the thing
It's currently in the the-first-working-prototype state, that is, no header guards, no subfolders, no makefile, and no readable code; there are a lot of things you can do to break it. But it's in its the-first-working-prototype state, which means it works. Try compiling main.c and main.cpp in your favourite C and C++ compilers and see it work like a charm before it gets broken.  

# How to use
See header.h, it contains, for now, the entire deal as an example. (it's in its the-first-working-prototype state rn so I'm pretty lazy in writing the docs)

# In the future
You still have to do

```c
#ifdef __cplusplus
...
#endif
```

And such for declarations, which makes you repeat yourself. This is bad because it violates the DRY rule of coding (which stands for "Don't Repeat Yourself"). So in the future, I'd probably like to implement some metaprogramming methods to make you not repeat yourself, obeying the DRY rule of coding (which stands for "Don't Repeat Yourself").  
Also, I'll need to make destructors as well.

# Why is it so bad right now?
It's currently in the the-first-working-prototype state.
