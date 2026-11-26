// Genererad av Keychron Keymap Builder 2026-11-26
// Tangentbord: Keychron K11 Max ANSI RGB Knob (keychron/k11_max/ansi_encoder/rgb)
// Redigera helst i verktyget – ändringar här skrivs över vid nästa export.

#include QMK_KEYBOARD_H
#include "keychron_common.h"
#include "keymap_eurkey.h"

enum layers {
    MAC,         // 0: Mac
    WIN,         // 1: Windows
    SYM,         // 2: Symbol
    MFUN,        // 3: Fun Mac
    WFUN,        // 4: Fun Win
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC] = LAYOUT_69_ansi(
        KC_ESC,             KC_1,               KC_2,               KC_3,               KC_4,               KC_5,               KC_6,               KC_7,               KC_8,               KC_9,               KC_0,               KC_MINS,            KC_EQL,             KC_BSPC,            KC_MUTE,
        KC_TAB,             KC_Q,               KC_W,               KC_E,               KC_R,               KC_T,               KC_Y,               KC_U,               KC_I,               KC_O,               KC_P,               EU_ARNG,            KC_QUOT,            KC_SLSH,            KC_DEL,
        KC_LSFT,            MT(MOD_LSFT, KC_A), MT(MOD_LCTL, KC_S), MT(MOD_LALT, KC_D), MT(MOD_LGUI, KC_F), KC_G,               KC_H,               MT(MOD_RGUI, KC_J), MT(MOD_RALT, KC_K), MT(MOD_RCTL, KC_L), MT(MOD_RSFT, KC_O), MT(MOD_RSFT, KC_A), KC_ENT,             KC_HOME,
        KC_LGUI,            MT(MOD_LALT, KC_Z), MT(MOD_LCTL, KC_X), KC_C,               KC_V,               KC_B,               KC_B,               KC_N,               KC_M,               KC_COMM,            KC_DOT,             KC_QUES,            KC_RALT,            KC_UP,
        KC_LCTL,            KC_LALT,            KC_LGUI,            LT(SYM, KC_SPC),    LT(MFUN, KC_TAB),   LT(MFUN, KC_ENT),   LT(SYM, KC_BSPC),   KC_RALT,            KC_LEFT,            KC_DOWN,            KC_RGHT
    ),

    [WIN] = LAYOUT_69_ansi(
        KC_ESC,             KC_1,               KC_2,               KC_3,               KC_4,               KC_5,               KC_6,               KC_7,               KC_8,               KC_9,               KC_0,               KC_MINS,            KC_EQL,             KC_BSPC,            KC_MUTE,
        KC_TAB,             KC_Q,               KC_W,               KC_E,               KC_R,               KC_T,               KC_Y,               KC_U,               KC_I,               KC_O,               KC_P,               EU_ARNG,            KC_QUOT,            KC_SLSH,            KC_DEL,
        KC_LSFT,            MT(MOD_LSFT, KC_A), MT(MOD_LGUI, KC_S), MT(MOD_LALT, KC_D), MT(MOD_LCTL, KC_F), KC_G,               KC_H,               MT(MOD_RCTL, KC_J), MT(MOD_RALT, KC_K), MT(MOD_RGUI, KC_L), MT(MOD_RSFT, KC_O), MT(MOD_RSFT, KC_A), KC_ENT,             KC_HOME,
        KC_LCTL,            MT(MOD_LALT, KC_Z), MT(MOD_LGUI, KC_X), KC_C,               KC_V,               KC_B,               KC_B,               KC_N,               KC_M,               KC_COMM,            KC_DOT,             KC_QUES,            KC_RALT,            KC_UP,
        KC_LCTL,            KC_LALT,            KC_LGUI,            LT(SYM, KC_SPC),    LT(WFUN, KC_TAB),   LT(WFUN, KC_ENT),   LT(SYM, KC_BSPC),   KC_RALT,            KC_LEFT,            KC_DOWN,            KC_RGHT
    ),

    [SYM] = LAYOUT_69_ansi(
        _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      RGB_TOG,
        _______,      KC_EXLM,      KC_AT,        KC_HASH,      KC_DLR,       KC_PERC,      KC_PIPE,      KC_LCBR,      KC_RCBR,      KC_COLN,      KC_QUOT,      EU_EURO,      XXXXXXX,      XXXXXXX,      KC_INS,
        _______,      KC_CIRC,      KC_AMPR,      KC_ASTR,      KC_MINS,      KC_EQL,       KC_SLSH,      KC_LPRN,      KC_RPRN,      KC_SCLN,      KC_DQUO,      XXXXXXX,      _______,      KC_END,
        _______,      KC_GRV,       KC_TILD,      EU_ACUT,      KC_UNDS,      KC_PLUS,      XXXXXXX,      KC_BSLS,      KC_LBRC,      KC_RBRC,      KC_LABK,      KC_RABK,      _______,      KC_PGUP,
        _______,      _______,      _______,      LGUI(KC_SPC), _______,      _______,      LGUI(KC_SPC), _______,      KC_HOME,      KC_PGDN,      KC_END
    ),

    [MFUN] = LAYOUT_69_ansi(
        KC_F12,                KC_F1,                 KC_F2,                 KC_F3,                 KC_F4,                 KC_F5,                 KC_F6,                 KC_F7,                 KC_F8,                 KC_F9,                 KC_F10,                KC_F11,                KC_F12,                _______,               _______,
        _______,               XXXXXXX,               KC_VOLD,               KC_MUTE,               KC_VOLU,               XXXXXXX,               KC_PGUP,               KC_HOME,               KC_UP,                 KC_END,                XXXXXXX,               XXXXXXX,               _______,               _______,               KC_INS,
        _______,               KC_LSFT,               MT(MOD_LCTL, KC_MPRV), MT(MOD_LALT, KC_MPLY), MT(MOD_LGUI, KC_MNXT), XXXXXXX,               KC_PGDN,               KC_LEFT,               KC_DOWN,               KC_RGHT,               XXXXXXX,               XXXXXXX,               _______,               KC_END,
        _______,               MT(MOD_LALT, KC_F13),  MT(MOD_LCTL, KC_F14),  LGUI(KC_C),            LGUI(KC_V),            LSFT(LGUI(KC_V)),      _______,               LSFT(LGUI(KC_V)),      LGUI(KC_V),            LGUI(KC_C),            LGUI(KC_X),            LGUI(KC_Z),            _______,               KC_PGUP,
        _______,               _______,               _______,               _______,               _______,               _______,               KC_DEL,                _______,               KC_HOME,               KC_PGDN,               KC_END
    ),

    [WFUN] = LAYOUT_69_ansi(
        KC_F12,                KC_F1,                 KC_F2,                 KC_F3,                 KC_F4,                 KC_F5,                 KC_F6,                 KC_F7,                 KC_F8,                 KC_F9,                 KC_F10,                KC_F11,                KC_F12,                _______,               _______,
        _______,               XXXXXXX,               KC_VOLD,               KC_MUTE,               KC_VOLU,               XXXXXXX,               KC_PGUP,               KC_HOME,               KC_UP,                 KC_END,                XXXXXXX,               XXXXXXX,               _______,               _______,               KC_INS,
        _______,               KC_LSFT,               MT(MOD_LGUI, KC_MPRV), MT(MOD_LALT, KC_MPLY), MT(MOD_LCTL, KC_MNXT), XXXXXXX,               KC_PGDN,               KC_LEFT,               KC_DOWN,               KC_RGHT,               XXXXXXX,               XXXXXXX,               _______,               KC_END,
        _______,               MT(MOD_LALT, KC_F15),  MT(MOD_LGUI, KC_F16),  LCTL(KC_C),            LCTL(KC_V),            LGUI(KC_V),            _______,               LGUI(KC_V),            LCTL(KC_V),            LCTL(KC_C),            LCTL(KC_X),            LCTL(KC_Z),            _______,               KC_PGUP,
        _______,               _______,               _______,               _______,               _______,               _______,               KC_DEL,                _______,               KC_HOME,               KC_PGDN,               KC_END
    )
};
// clang-format on

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    [MAC] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [WIN] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [SYM] = {ENCODER_CCW_CW(RGB_VAD, RGB_VAI)},
    [MFUN] = {ENCODER_CCW_CW(_______, _______)},
    [WFUN] = {ENCODER_CCW_CW(_______, _______)},
};
#endif

// OBS: Keymap Builder tömmer process_record_user vid export – lägg tillbaka detta efteråt.
// Tryck-delen för tap-hold-tangenter vars tryck inte är en enkel keycode.
// KC_F13–KC_F16 är bara unika platshållare och skickas aldrig.
typedef struct {
    uint16_t tap_hold;
    uint16_t tap;
} tap_override_t;

static const tap_override_t tap_overrides[] = {
    {MT(MOD_RSFT, KC_O),   EU_ODIA},     // Ö / RShift
    {MT(MOD_RSFT, KC_A),   EU_ADIA},     // Ä / RShift
    {MT(MOD_LALT, KC_F13), LGUI(KC_Z)},  // MFUN: Cmd+Z / Alt
    {MT(MOD_LCTL, KC_F14), LGUI(KC_X)},  // MFUN: Cmd+X / Ctrl
    {MT(MOD_LALT, KC_F15), LCTL(KC_Z)},  // WFUN: Ctrl+Z / Alt
    {MT(MOD_LGUI, KC_F16), LCTL(KC_X)},  // WFUN: Ctrl+X / Win
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (!process_record_keychron_common(keycode, record)) {
        return false;
    }

    if (record->tap.count) {
        for (uint8_t i = 0; i < ARRAY_SIZE(tap_overrides); i++) {
            if (keycode == tap_overrides[i].tap_hold) {
                if (record->event.pressed) {
                    register_code16(tap_overrides[i].tap);
                } else {
                    unregister_code16(tap_overrides[i].tap);
                }
                return false;
            }
        }
    }
    return true;
}

// @kmb {"board":"k11_max","layers":[{"label":"Mac","color":"#868e96"},{"label":"Windows","color":"#4c6ef5"},{"label":"Symbol","color":"#12b886"},{"label":"Fun Mac","color":"#fab005"},{"label":"Fun Win","color":"#fd7e14"}],"macros":[]}
