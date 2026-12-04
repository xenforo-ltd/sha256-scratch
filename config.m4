PHP_ARG_ENABLE([sha256scratch], [whether to enable sha256scratch], [AS_HELP_STRING([--enable-sha256scratch], [Enable sha256scratch])], [yes])
if test "$PHP_SHA256SCRATCH" != "no"; then
  PHP_NEW_EXTENSION(sha256scratch, sha256scratch.c, $ext_shared)
fi
