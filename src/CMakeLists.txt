add_executable(arpee arpee.h arpee.c)
target_link_libraries(arpee PRIVATE junk)
install(TARGETS arpee)
install(CODE "execute_process(COMMAND setcap \"CAP_NET_RAW+eip\" /usr/local/bin/arpee)")
