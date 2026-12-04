#ifdef HAVE_CONFIG_H
#include "config.h"
#endif
#include "php.h"

PHP_FUNCTION(sha256scratch_hello)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_STRING("hello");
}

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sha256scratch_hello, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

static const zend_function_entry sha256scratch_functions[] = {
	PHP_FE(sha256scratch_hello, arginfo_sha256scratch_hello)
	PHP_FE_END
};

zend_module_entry sha256scratch_module_entry = {
	STANDARD_MODULE_HEADER, "sha256scratch", sha256scratch_functions,
	NULL, NULL, NULL, NULL, NULL, "0.0.1", STANDARD_MODULE_PROPERTIES
};

#ifdef COMPILE_DL_SHA256SCRATCH
ZEND_GET_MODULE(sha256scratch)
#endif
