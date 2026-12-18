export module waywallen.vui_ui:window;
import rstd;

using namespace rstd::prelude;

export namespace waywallen::vui_ui {
struct WindowOptions {
    Option<u16> ws_port;
    bool smoke {};
    bool require_connection {};
    Option<u32> library_count;
    bool diagnostics {};
    // X11 window ID of a host window to draw into instead of opening a top-level window.
    Option<u64> embed_into;
    // Theme color overrides read instead of the user's colors.conf, for example from a host.
    Option<String> theme_colors;
};

auto run_window(WindowOptions options) -> int;
} // namespace waywallen::vui_ui
