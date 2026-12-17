from invoke import task


@task
def chek(c):
	c.run("echo hell yeee")


@task
def build_searchlib(c):
	c.run("g++ -I include/ -I /usr/include/nlohmann/  -c searchhandler.cpp")
        #c.run("g++ -shared -o searchH.so searchhandler.o") 
	
@task
def build_testing_search(c):
	c.run("g++ -I /usr/include/nlohmann/  test/test_searchhandler.cpp  src/searchhandler.cpp -o test/searchtst ")


