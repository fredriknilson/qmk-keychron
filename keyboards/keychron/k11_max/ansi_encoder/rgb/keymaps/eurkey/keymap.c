// Genererad av Keychron Keymap Builder 2026-10-14
// Tangentbord: Keychron K11 Max ANSI RGB Knob (keychron/k11_max/ansi_encoder/rgb)
// Redigera helst i verktyget – ändringar här skrivs över vid nästa export.

#include QMK_KEYBOARD_H
#include "keychron_common.h"
#include "keymap_eurkey.h"

enum layers {
    MAC,         // 0: Mac
    WIN,         // 1: Windows
    SYM,         // 2: Symbol
    FUN,         // 3: Funktion
};

// Tap-hold med valfri tryck-/hålltangent (tryck-delen ersätts i process_record_user)
#define TH_0   MT(MOD_RSFT, KC_O)           // tryck: EU_ODIA, håll: KC_RSFT

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC] = LAYOUT_69_ansi(
        KC_ESC,             KC_1,               KC_2,               KC_3,               KC_4,               KC_5,               KC_6,               KC_7,               KC_8,               KC_9,               KC_0,               KC_MINS,            KC_EQL,             KC_BSPC,            KC_MUTE,
        KC_TAB,             KC_Q,               KC_W,               KC_E,               KC_R,               KC_T,               KC_Y,               KC_U,               KC_I,               KC_O,               KC_P,               EU_ARNG,            KC_QUOT,            KC_SLSH,            KC_DEL,
        MO(FUN),            MT(MOD_LSFT, KC_A), MT(MOD_LCTL, KC_S), MT(MOD_LALT, KC_D), MT(MOD_LGUI, KC_F), KC_G,               KC_H,               MT(MOD_RGUI, KC_J), MT(MOD_RALT, KC_K), MT(MOD_RCTL, KC_L), TH_0,               EU_ADIA,            KC_ENT,             KC_HOME,
        KC_LSFT,            KC_Z,               KC_X,               KC_C,               KC_V,               KC_B,               KC_B,               KC_N,               KC_M,               KC_COMM,            KC_DOT,             KC_QUES,            KC_RSFT,            KC_UP,
        KC_LCTL,            KC_LALT,            KC_LGUI,            LT(SYM, KC_SPC),    LT(FUN, KC_TAB),    LT(FUN, KC_ENT),    LT(SYM, KC_BSPC),   KC_RALT,            KC_LEFT,            KC_DOWN,            KC_RGHT
    ),

    [WIN] = LAYOUT_69_ansi(
        KC_ESC,           KC_1,             KC_2,             KC_3,             KC_4,             KC_5,             KC_6,             KC_7,             KC_8,             KC_9,             KC_0,             KC_MINS,          KC_EQL,           KC_BSPC,          KC_MUTE,
        KC_TAB,           KC_Q,             KC_W,             KC_E,             KC_R,             KC_T,             KC_Y,             KC_U,             KC_I,             KC_O,             KC_P,             EU_ARNG,          KC_QUOT,          KC_SLSH,          KC_DEL,
        MO(FUN),          KC_A,             KC_S,             KC_D,             KC_F,             KC_G,             KC_H,             KC_J,             KC_K,             KC_L,             EU_ODIA,          EU_ADIA,          KC_ENT,           KC_HOME,
        KC_LSFT,          KC_Z,             KC_X,             KC_C,             KC_V,             KC_B,             KC_B,             KC_N,             KC_M,             KC_COMM,          KC_DOT,           KC_QUES,          KC_RSFT,          KC_UP,
        KC_LCTL,          KC_LALT,          KC_LGUI,          KC_SPC,           LT(FUN, KC_TAB),  LT(FUN, KC_ENT),  LT(SYM, KC_BSPC), KC_RALT,          KC_LEFT,          KC_DOWN,          KC_RGHT
    ),

    [SYM] = LAYOUT_69_ansi(
        _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      _______,      RGB_TOG,
        _______,      KC_EXLM,      KC_AT,        KC_HASH,      KC_DLR,       KC_PERC,      KC_PIPE,      KC_LCBR,      KC_RCBR,      KC_COLN,      KC_QUOT,      EU_EURO,      XXXXXXX,      XXXXXXX,      KC_INS,
        _______,      KC_CIRC,      KC_AMPR,      KC_ASTR,      KC_MINS,      KC_EQL,       KC_SLSH,      KC_LPRN,      KC_RPRN,      KC_SCLN,      KC_DQUO,      XXXXXXX,      _______,      KC_END,
        _______,      KC_GRV,       KC_TILD,      EU_ACUT,      KC_UNDS,      KC_PLUS,      XXXXXXX,      KC_BSLS,      KC_LBRC,      KC_RBRC,      KC_LABK,      KC_RABK,      _______,      KC_PGUP,
        _______,      _______,      _______,      LGUI(KC_SPC), _______,      _______,      LGUI(KC_SPC), _______,      KC_HOME,      KC_PGDN,      KC_END
    ),

    [FUN] = LAYOUT_69_ansi(
        KC_F12,           KC_F1,            KC_F2,            KC_F3,            KC_F4,            KC_F5,            KC_F6,            KC_F7,            KC_F8,            KC_F9,            KC_F10,           KC_F11,           KC_F12,           _______,          _______,
        KC_VOLD,          KC_MUTE,          KC_VOLU,          KC_MPRV,          KC_MPLY,          KC_MNXT,          KC_PGUP,          KC_HOME,          KC_UP,            KC_END,           _______,          _______,          _______,          _______,          KC_INS,
        _______,          KC_LSFT,          KC_LCTL,          KC_LALT,          KC_LGUI,          _______,          KC_PGDN,          KC_LEFT,          KC_DOWN,          KC_RGHT,          _______,          _______,          _______,          KC_END,
        _______,          LGUI(KC_Z),       LGUI(KC_X),       LGUI(KC_C),       LGUI(KC_V),       LSFT(LGUI(KC_V)), _______,          _______,          LGUI(KC_LBRC),    _______,          LGUI(KC_RBRC),    _______,          _______,          KC_PGUP,
        _______,          _______,          _______,          LGUI(KC_SPC),     _______,          _______,          LGUI(KC_SPC),     _______,          KC_HOME,          KC_PGDN,          KC_END
    )
};
// clang-format on

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    [MAC] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [WIN] = {ENCODER_CCW_CW(KC_VOLD, KC_VOLU)},
    [SYM] = {ENCODER_CCW_CW(RGB_VAD, RGB_VAI)},
    [FUN] = {ENCODER_CCW_CW(_______, _______)},
};
#endif

// Trycker/släpper en keycode från tap-hold och tap dance
static void ka_key(uint16_t keycode, bool pressed) {
    if (keycode == KC_NO) return;
    if (IS_QK_MOMENTARY(keycode)) {
        if (pressed) layer_on(QK_MOMENTARY_GET_LAYER(keycode)); else layer_off(QK_MOMENTARY_GET_LAYER(keycode));
        return;
    }
    if (IS_QK_TOGGLE_LAYER(keycode)) {
        if (pressed) layer_invert(QK_TOGGLE_LAYER_GET_LAYER(keycode));
        return;
    }
    if (IS_QK_TO(keycode)) {
        if (pressed) layer_move(QK_TO_GET_LAYER(keycode));
        return;
    }
    if (pressed) register_code16(keycode); else unregister_code16(keycode);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case TH_0:
            if (record->tap.count) {
                ka_key(EU_ODIA, record->event.pressed);
                return false;
            }
            break;
    }
    return true;
}

// @kmb {"board":"k11_max","layers":[{"label":"Mac","color":"#868e96"},{"label":"Windows","color":"#4c6ef5"},{"label":"Symbol","color":"#12b886"},{"label":"Funktion","color":"#fab005"}],"macros":[]}
