cmake_minimum_required(VERSION 4.4.3)

project(ptmath
	VERSION 1.0.1
	DESCRIPTION "First Version"
	LANGUAGES C
)

set(SRC_DIR "./src/")
set(PUBLIC_INC_DIR "includes/")
set(INTERNAL_HEAD "src/internal.h")

add_library(ptmath STATIC)

target_sources(ptmath
	PRIVATE
	${SRC_DIR}test.c


	PUBLIC
		FILE_SET interface_headers
		TYPE HEADERS
		BASE_DIRS
			${PUBLIC_INC_DIR}
		FILES
			${PUBLIC_INC_DIR}/ptmath/libptmath.h
)
