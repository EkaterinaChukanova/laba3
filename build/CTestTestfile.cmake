# CMake generated Testfile for 
# Source directory: /workspaces/laba3
# Build directory: /workspaces/laba3/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(MyProjectTests "/workspaces/laba3/build/tests")
set_tests_properties(MyProjectTests PROPERTIES  _BACKTRACE_TRIPLES "/workspaces/laba3/CMakeLists.txt;42;add_test;/workspaces/laba3/CMakeLists.txt;0;")
subdirs("_deps/googletest-build")
