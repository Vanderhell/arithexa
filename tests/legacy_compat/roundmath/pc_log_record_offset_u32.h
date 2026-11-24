#ifndef RM_LOG_RECORD_OFFSET_U32_H
#define RM_LOG_RECORD_OFFSET_U32_H

#include <stdbool.h>
#include <stdint.h>

/* Checked byte offset = record_index * record_size; zero size is invalid. */
bool pc_log_record_offset_u32(uint32_t record_index,
                              uint32_t record_size,
                              uint32_t *byte_offset);

#endif
