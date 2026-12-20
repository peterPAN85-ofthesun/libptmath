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
	${SRC_DIR}vector/getNorm.c
	${SRC_DIR}vector/getNormRoot.c
	${SRC_DIR}vector/normalize.c
	${SRC_DIR}vector/print_coord.c
	${SRC_DIR}vector/print_vector.c
	${SRC_DIR}vector/scalar.c
	${SRC_DIR}vector/toCoordonate.c
	${SRC_DIR}vector/vectorial.c
	${SRC_DIR}matrix/addColumn_matrix.c
	${SRC_DIR}matrix/addRow_matrix.c
	${SRC_DIR}matrix/chColumn_matrix.c
	${SRC_DIR}matrix/check_matrixIndex.c
	${SRC_DIR}matrix/chRow_matrix.c
	${SRC_DIR}matrix/coord2_toMatrix.c
	${SRC_DIR}matrix/coord3_toMatrix.c
	${SRC_DIR}matrix/copy_matrix.c
	${SRC_DIR}matrix/det_matrix.c
	${SRC_DIR}matrix/directSum_matrix.c
	${SRC_DIR}matrix/dup_matrix.c
	${SRC_DIR}matrix/free_matrix.c
	${SRC_DIR}matrix/get_matrix.c
	${SRC_DIR}matrix/get_size_matrix.c
	${SRC_DIR}matrix/init_matrix.c
	${SRC_DIR}matrix/insertColomn_matrix.c
	${SRC_DIR}matrix/insertRow_matrix.c
	${SRC_DIR}matrix/inverse_matrix.c
	${SRC_DIR}matrix/matrix_toCoord2.c
	${SRC_DIR}matrix/matrix_toCoord3.c
	${SRC_DIR}matrix/matrix_toVector2.c
	${SRC_DIR}matrix/matrix_toVector3.c
	${SRC_DIR}matrix/multiplier_matrix.c
	${SRC_DIR}matrix/multiply_matrix.c
	${SRC_DIR}matrix/new_matrix.c
	${SRC_DIR}matrix/print_matrix.c
	${SRC_DIR}matrix/reset_matrix.c
	${SRC_DIR}matrix/rmColumn_matrix.c
	${SRC_DIR}matrix/rmRow_matrix.c
	${SRC_DIR}matrix/set_matrix.c
	${SRC_DIR}matrix/setFromArray_matrix.c
	${SRC_DIR}matrix/sum_matrix.c
	${SRC_DIR}matrix/transpose_matrix.c
	${SRC_DIR}matrix/vector2_toMatrix.c
	${SRC_DIR}matrix/vector3_toMatrix.c

	PUBLIC
		FILE_SET interface_headers
		TYPE HEADERS
		BASE_DIRS
			${PUBLIC_INC_DIR}
)
