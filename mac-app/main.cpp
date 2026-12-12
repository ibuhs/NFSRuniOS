// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/nfsrun_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class NfsrunApp : public rex::app::TitleApp {
 public:
  NfsrunApp() : TitleApp("nfsrun", kPPCImageConfig) { nfsrun::PreferSynchronousShaderCompilation(); }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(NfsrunApp)
