file(GLOB_RECURSE SRCS CONFIGURE_DEPENDS src/*.cpp include/*)

add_library(mylibc STATIC ${SRCS})

target_include_directories(mylibc PUBLIC include)

# PUBLIC 이므로 mylibc 를 링크하는 모든 유저랜드 타깃에 전파된다.
target_link_libraries(mylibc PUBLIC myos_flags_user)

target_compile_options(mylibc PRIVATE
    -nostdlib
    -nostartfiles
)
