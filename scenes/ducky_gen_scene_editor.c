#include "../ducky_gen_app_i.h"

void ducky_gen_scene_editor_on_enter(void *context) {
  DuckyGenApp *app = context;
  editor_view_set_os_name(app->editor_view, app->os_name);
  view_dispatcher_switch_to_view(app->view_dispatcher, DuckyGenViewEditor);
}

bool ducky_gen_scene_editor_on_event(void *context, SceneManagerEvent event) {
  DuckyGenApp *app = context;
  if (event.type == SceneManagerEventTypeCustom) {
    if (event.event == 0) { 
                            
      if ((uint32_t)editor_view_get_selected_index(app->editor_view) <
          ducky_script_get_count(editor_view_get_script(app->editor_view))) {
        app->focused_line_index =
            (uint32_t)editor_view_get_selected_index(app->editor_view);
        scene_manager_next_scene(app->scene_manager, DuckyGenSceneLineActions);
      } else {
        app->is_editing = false;
        app->focused_line_index =
            ducky_script_get_count(editor_view_get_script(app->editor_view));
        scene_manager_next_scene(app->scene_manager, DuckyGenSceneCommandType);
      }
      return true;
    } else if (event.event == 10) { 
                                    
      scene_manager_next_scene(app->scene_manager, DuckyGenSceneSaveFilename);
      return true;
    }
  }
  return false;
}

void ducky_gen_scene_editor_on_exit(void *context) { UNUSED(context); }
