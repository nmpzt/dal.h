#ifdef __cplusplus
# define PUBLIC  public:
# define PRIVATE private:
# define INLINE  inline
#else
# define PUBLIC
# define PRIVATE
# define INLINE  static inline
#endif

// I don't know how it works
// But it does
#define DAL_PASTE2_(a, b) a##_##b
#define CONCAT(a, b)        DAL_PASTE2_(a, b)

#define DAL_CHECK_void         ~, 1
#define DAL_SECOND_(a, b, ...) b
#define DAL_IS_PROBE_(...)     DAL_SECOND_(__VA_ARGS__, 0)
#define DAL_PROBE_(x)          DAL_IS_PROBE_(x)
#define DAL_CAT_RAW_(a, b)     a##b
#define DAL_CAT_(a, b)         DAL_CAT_RAW_(a, b)

#define DAL_ARG4_(_1, _2, _3, _4, ...) _4
#define DAL_HAS_COMMA_(...)            DAL_ARG4_(__VA_ARGS__, 1, 1, 0, 0)

#define DAL_FIRST_(a, ...)       a
#define DAL_IS_VOID_SINGLE_(...) DAL_PROBE_(DAL_CAT_(DAL_CHECK_, DAL_FIRST_(__VA_ARGS__)))

#define DAL_LOGIC_00 0
#define DAL_LOGIC_01 1
#define DAL_LOGIC_10 0
#define DAL_LOGIC_11 0
#define DAL_IS_VOID_JOIN_(c, v) DAL_LOGIC_##c##v
#define DAL_IS_VOID_EVAL_(c, v) DAL_IS_VOID_JOIN_(c, v)
#define DAL_IS_VOID(...)        DAL_IS_VOID_EVAL_(DAL_HAS_COMMA_(__VA_ARGS__), DAL_IS_VOID_SINGLE_(__VA_ARGS__))

#define DAL_CPP_PARAMS_1(...)        ()
#define DAL_CPP_PARAMS_0(...)        (__VA_ARGS__)
#define DAL_CPP_PARAMS_CALL_(f, ...) DAL_CPP_PARAMS_##f(__VA_ARGS__)
#define DAL_CPP_PARAMS_EVAL_(f, ...) DAL_CPP_PARAMS_CALL_(f, __VA_ARGS__)
#define DAL_CPP_PARAMS(...)          DAL_CPP_PARAMS_EVAL_(DAL_IS_VOID(__VA_ARGS__), __VA_ARGS__)

#define DAL_C_PARAMS_1(T, ...)        (T* self)
#define DAL_C_PARAMS_0(T, ...)        (T* self, __VA_ARGS__)
#define DAL_C_PARAMS_CALL_(f, T, ...) DAL_C_PARAMS_##f(T, __VA_ARGS__)
#define DAL_C_PARAMS_EVAL_(f, T, ...) DAL_C_PARAMS_CALL_(f, T, __VA_ARGS__)
#define DAL_C_PARAMS(T, ...)          DAL_C_PARAMS_EVAL_(DAL_IS_VOID(__VA_ARGS__), T, __VA_ARGS__)

#ifdef __cplusplus
# define DECL_INIT(struct_name, ...) \
    struct_name DAL_CPP_PARAMS(__VA_ARGS__)
# define DECL_METHOD(ret_type, struct_name, method_name, ...) \
    ret_type method_name DAL_CPP_PARAMS(__VA_ARGS__)
#else
# define DECL_INIT(struct_name, ...) \
    INLINE void CONCAT(struct_name, init) DAL_C_PARAMS(struct_name, __VA_ARGS__)
# define DECL_METHOD(ret_type, struct_name, method_name, ...) \
    INLINE ret_type CONCAT(struct_name, method_name) DAL_C_PARAMS(struct_name, __VA_ARGS__)
#endif

#ifdef __cplusplus
# define INIT(struct_name, ...) \
    struct_name::struct_name DAL_CPP_PARAMS(__VA_ARGS__)
# define METHOD(struct_name, method_name, ...) \
    struct_name::method_name DAL_CPP_PARAMS(__VA_ARGS__)
# define SELF this
#else
# define INIT(struct_name, ...) \
    void CONCAT(struct_name, init) DAL_C_PARAMS(struct_name, __VA_ARGS__)
# define METHOD(struct_name, method_name, ...) \
    CONCAT(struct_name, method_name) DAL_C_PARAMS(struct_name, __VA_ARGS__)
# define SELF self
#endif
