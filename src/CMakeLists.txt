add_executable(arpee arpee.h arpee.c)
target_link_libraries(arpee PRIVATE junk)
install(CODE "execute_process(COMMAND sudo setcap 'CAP_NET_RAW+eip' ./build/src/arpee)")
