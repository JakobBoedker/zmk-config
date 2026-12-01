// Copyright 2021 Manna Harbour
// https://github.com/manna-harbour/miryoku

// Miryoku options go here, e.g. MIRYOKU_CLIPBOARD_WIN / MIRYOKU_CLIPBOARD_MAC.
// See https://github.com/manna-harbour/miryoku_zmk#options

#define MIRYOKU_ALPHAS_QWERTY
#define MIRYOKU_CLIPBOARD_WIN

// Mouse layer: same as Miryoku's default, except:
// - mouse left/down/up are replaced with F13/F14/F15 (mouse right is unchanged)
// - top row: Ctrl+Shift+C / Ctrl+Shift+S / Ctrl+Shift+Space for Neru
//   (where Paste/Copy/Cut were); Redo and Undo are blank
#define MIRYOKU_LAYER_MOUSE \
U_BOOT,            &u_to_U_TAP,       &u_to_U_EXTRA,     &u_to_U_BASE,      U_NA,              U_NA,              &kp LC(LS(C)),     &kp LC(LS(S)),     &kp LC(LS(SPACE)), U_NA,              \
&kp LGUI,          &kp LALT,          &kp LCTRL,         &kp LSHFT,         U_NA,              U_NU,              &kp F13,           &kp F14,           &kp F15,           U_MS_R,            \
U_NA,              &kp RALT,          &u_to_U_SYM,       &u_to_U_MOUSE,     U_NA,              U_NU,              U_WH_L,            U_WH_D,            U_WH_U,            U_WH_R,            \
U_NP,              U_NP,              U_NA,              U_NA,              U_NA,              U_BTN2,            U_BTN1,            U_BTN3,            U_NP,              U_NP
