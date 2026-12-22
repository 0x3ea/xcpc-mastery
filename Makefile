MAKEFLAGS += -r
CXX := g++-16
CXXFLAGS := -std=gnu++23

ifeq ($(D),1)
CXXFLAGS += -O2 -Wall -Wextra -g -fsanitize=address,undefined
endif

.PHONY: FORCE
%: %.cpp FORCE
	@if [ -n "$(D)$(F)" ] || [ ! -f "$@.out" ] || [ "$<" -nt "$@.out" ]; then \
		echo "$(CXX) $< -o $@.out $(CXXFLAGS)"; \
		$(CXX) "$<" -o "$@.out" $(CXXFLAGS); \
	fi
	@./"$@.out"
