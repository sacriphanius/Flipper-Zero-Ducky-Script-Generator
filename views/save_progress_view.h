#pragma once

#include <gui/view.h>

typedef struct SaveProgressView SaveProgressView;

SaveProgressView *save_progress_view_alloc();
void save_progress_view_free(SaveProgressView *instance);
View *save_progress_view_get_view(SaveProgressView *instance);

void save_progress_view_set_progress(SaveProgressView *instance,
                                     float progress);
void save_progress_view_set_success(SaveProgressView *instance, bool success);
