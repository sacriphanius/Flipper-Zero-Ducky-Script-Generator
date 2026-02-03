#include "save_progress_view.h"
#include <furi.h>
#include <gui/elements.h>

struct SaveProgressView {
  View *view;
};

typedef struct {
  float progress;
  bool success;
} SaveProgressViewModel;

static void save_progress_view_draw_callback(Canvas *canvas, void *_model) {
  SaveProgressViewModel *model = _model;

  canvas_clear(canvas);

  
  canvas_set_color(canvas, ColorBlack);
  canvas_draw_rbox(canvas, 0, 0, 128, 14, 3);
  canvas_set_color(canvas, ColorWhite);
  canvas_set_font(canvas, FontSecondary);
  canvas_draw_str_aligned(canvas, 64, 7, AlignCenter, AlignCenter,
                          "Ducky Generator");

  canvas_set_color(canvas, ColorBlack);

  if (model->success) {
    canvas_set_font(canvas, FontPrimary);
    canvas_draw_str_aligned(canvas, 64, 35, AlignCenter, AlignCenter,
                            "Success!");
    canvas_set_font(canvas, FontSecondary);
    canvas_draw_str_aligned(canvas, 64, 50, AlignCenter, AlignCenter,
                            "Script Saved");
  } else {
    canvas_set_font(canvas, FontPrimary);
    canvas_draw_str_aligned(canvas, 64, 30, AlignCenter, AlignCenter,
                            "Saving...");

    
    int bar_x = 14;
    int bar_y = 40;
    int bar_w = 100;
    int bar_h = 10;

    canvas_draw_rframe(canvas, bar_x, bar_y, bar_w, bar_h, 3);
    int fill_w = (int)(model->progress * (bar_w - 4));
    if (fill_w > 0) {
      canvas_draw_rbox(canvas, bar_x + 2, bar_y + 2, fill_w, bar_h - 4, 2);
    }

    char percent_buf[16];
    snprintf(percent_buf, sizeof(percent_buf), "%d%%",
             (int)(model->progress * 100));
    canvas_set_font(canvas, FontSecondary);
    canvas_draw_str_aligned(canvas, 64, 58, AlignCenter, AlignCenter,
                            percent_buf);
  }
}

SaveProgressView *save_progress_view_alloc() {
  SaveProgressView *instance = malloc(sizeof(SaveProgressView));
  instance->view = view_alloc();
  view_allocate_model(instance->view, ViewModelTypeLocking,
                      sizeof(SaveProgressViewModel));
  view_set_draw_callback(instance->view, save_progress_view_draw_callback);
  view_set_context(instance->view, instance);
  return instance;
}

void save_progress_view_free(SaveProgressView *instance) {
  furi_assert(instance);
  view_free(instance->view);
  free(instance);
}

View *save_progress_view_get_view(SaveProgressView *instance) {
  furi_assert(instance);
  return instance->view;
}

void save_progress_view_set_progress(SaveProgressView *instance,
                                     float progress) {
  with_view_model(
      instance->view, SaveProgressViewModel * model,
      { model->progress = progress; }, true);
}

void save_progress_view_set_success(SaveProgressView *instance, bool success) {
  with_view_model(
      instance->view, SaveProgressViewModel * model,
      { model->success = success; }, true);
}
