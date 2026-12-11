#ifndef VALIDATOR_H
#define VALIDATOR_H

typedef enum { FORMAT_UNKNOWN = 0, FORMAT_JSON, FORMAT_XML } DataFormat;

DataFormat detect_format(const char *data);

#endif