add_executable(arpee arpee.h arpee.c)
target_link_libraries(arpee PRIVATE junk)
target_link_directories(arpee PRIVATE /home/aaditya/git/libjunk/build)
target_include_directories(arpee PRIVATE /home/aaditya/git/libjunk/include)
