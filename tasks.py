from invoke import task




@task
def check(c):
	c.run("echo hell yeee")


@task
def build_searchlib(c):
	c.run("g++ -g -I include/ -I /usr/include/nlohmann/  -c -fPIC src/searchhandler.cpp src/searchHandler_wrapper.cpp ")
	c.run("g++ -shared -Wl,-soname,libsearchH.so -o libsearchH.so searchhandler.o searchHandler_wrapper.o  -I/usr/include/nlohmann " )

@task
def clean_searchbuild(c):
	c.run("rm *.o *.so")


@task
def build_testing_search(c):
	c.run("g++ -I /usr/include/nlohmann/  test/test_searchhandler.cpp  src/searchhandler.cpp -o test/searchtst ")


