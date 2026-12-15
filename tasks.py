



@task
def build_searchlib():
	c.run(f"g++ -I /include/  -c searchhandler.cpp")
        c.run("g++  -shared -o searchH.so searchhandler.o") 
	

