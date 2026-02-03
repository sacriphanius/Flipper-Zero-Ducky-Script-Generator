#include "../ducky_gen_app_i.h"

#define SAVE_TICK_COUNT 20 

void ducky_gen_scene_save_progress_on_enter(void *context) {
  DuckyGenApp *app = context;
  save_progress_view_set_progress(app->save_progress_view, 0.0f);
  save_progress_view_set_success(app->save_progress_view, false);

  scene_manager_set_scene_state(app->scene_manager, DuckyGenSceneSaveProgress,
                                0);
  view_dispatcher_switch_to_view(app->view_dispatcher,
                                 DuckyGenViewSaveProgress);
}

bool ducky_gen_scene_save_progress_on_event(void *context,
                                            SceneManagerEvent event) {
  DuckyGenApp *app = context;
  if (event.type == SceneManagerEventTypeTick) {
    uint32_t state = scene_manager_get_scene_state(app->scene_manager,
                                                   DuckyGenSceneSaveProgress);
    state++;

    if (state <= SAVE_TICK_COUNT) {
      float progress = (float)state / (float)SAVE_TICK_COUNT;
      save_progress_view_set_progress(app->save_progress_view, progress);
      scene_manager_set_scene_state(app->scene_manager,
                                    DuckyGenSceneSaveProgress, state);

      
      
      if (state == 2) {
        bool success = ducky_script_save(
            editor_view_get_script(app->editor_view), app->storage,
            furi_string_get_cstr(app->file_path));
        if (!success) {
          
          
        }
      }
    } else if (state == SAVE_TICK_COUNT + 5) { 
      scene_manager_search_and_switch_to_previous_scene(app->scene_manager,
                                                        DuckyGenSceneEditor);
    } else if (state > SAVE_TICK_COUNT) {
      if (state == SAVE_TICK_COUNT + 1) {
        
        notification_message(app->notification, &sequence_success);
        
        for (int i = 0; i < 5; i++) {
          notification_message(app->notification, &sequence_set_red_255);
          notification_message(app->notification, &sequence_set_blue_255);
          furi_delay_ms(50);
          notification_message(app->notification, &sequence_reset_red);
          notification_message(app->notification, &sequence_reset_blue);
          furi_delay_ms(50);
        }
      }
      save_progress_view_set_success(app->save_progress_view, true);
      scene_manager_set_scene_state(app->scene_manager,
                                    DuckyGenSceneSaveProgress, state);
    }
    return true;
  }
  return false;
}

void ducky_gen_scene_save_progress_on_exit(void *context) { UNUSED(context); }
