#include QMK_KEYBOARD_H
#include "version.h"
#include "hd_custom.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
  HSV_0_0_255,
  HSV_0_245_245,
  HSV_74_255_255,
  HSV_152_255_255,
  ST_MACRO_0,
  ST_MACRO_1,
  ST_MACRO_2,
  ST_MACRO_3,
  ST_MACRO_4,
  ST_MACRO_5,
  ST_MACRO_6,
  ST_MACRO_7,
  ST_MACRO_8,
  ST_MACRO_9,
  ST_MACRO_10,
  COMBO_POS_8,
  COMBO_POS_9,
  COMBO_POS_10,
  COMBO_POS_11,
  COMBO_POS_14,
  COMBO_POS_15,
  COMBO_POS_16,
  COMBO_POS_20,
  COMBO_POS_21,
  COMBO_POS_22,
  COMBO_POS_23,
  COMBO_POS_24,
  COMBO_POS_25,
  COMBO_POS_33,
  COMBO_POS_34,
  COMBO_POS_44,
  COMBO_POS_45,
  COMBO_POS_46,
  COMBO_POS_47,
  COMBO_POS_50,
  COMBO_POS_51,
};




const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_voyager(
    KC_BSLS,        KC_EXLM,        KC_AT,          KC_HASH,        KC_DLR,         KC_PERC,                                        KC_CIRC,        KC_AMPR,        KC_ASTR,        KC_LPRN,        KC_RPRN,        TG(3),          
    KC_GRAVE,       KC_J,           KC_F,           KC_M,           KC_P,           KC_V,                                           KC_COMMA,       KC_DOT,         KC_QUOTE,       KC_X,           KC_MINUS,       KC_EQUAL,       
    OSM(MOD_LSFT),  MT(MOD_LALT, KC_K),KC_S,           KC_N,           KC_T,           KC_B,                                           KC_SLASH,       KC_A,           KC_E,           KC_I,           MT(MOD_LALT, KC_H),OSM(MOD_RSFT),  
    OSM(MOD_RALT),  KC_W,           KC_C,           KC_L,           KC_D,           KC_G,                                           KC_SCLN,        KC_U,           KC_O,           KC_Y,           KC_Z,           OSM(MOD_RALT),  
                                                    LT(1, KC_R),    MT(MOD_LGUI, KC_ENTER),                                LT(2, KC_BSPC), MT(MOD_LCTL, KC_SPACE)
  ),
  [1] = LAYOUT_voyager(
    NAVIGATOR_INC_CPI,NAVIGATOR_CLEAR_SPEED,TOGGLE_TURBO,   TOGGLE_AIM,     KC_TRANSPARENT, KC_MEDIA_PLAY_PAUSE,                                KC_AUDIO_VOL_DOWN,KC_AUDIO_VOL_UP,KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    NAVIGATOR_DEC_CPI,QK_LLCK,        NAVIGATOR_TURBO,NAVIGATOR_AIM,  KC_MS_BTN3,     KC_TRANSPARENT,                                 KC_PLUS,        KC_7,           KC_8,           KC_9,           KC_ASTR,        KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_LEFT_GUI,    KC_LEFT_CTRL,   DRAG_SCROLL,    KC_MS_BTN1,     KC_MS_BTN2,                                     KC_MINUS,       KC_4,           KC_5,           KC_6,           KC_SLASH,       KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_LEFT_ALT,    KC_LEFT_SHIFT,  TOGGLE_SCROLL,  LGUI(KC_SPACE), LCTL(KC_SPACE),                                 KC_DOT,         KC_1,           KC_2,           KC_3,           KC_EQUAL,       KC_TRANSPARENT, 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_0,           KC_COMMA
  ),
  [2] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_PSCR,        KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_F9,          KC_F10,         KC_F11,         KC_F12,         KC_LEFT_GUI,                                    KC_ESCAPE,      KC_PAGE_UP,     KC_UP,          KC_PGDN,        KC_HOME,        KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_F5,          KC_F6,          KC_F7,          KC_F8,          KC_LEFT_CTRL,                                   LCTL(KC_BSPC),  KC_LEFT,        KC_DOWN,        KC_RIGHT,       KC_END,         KC_TRANSPARENT, 
    LALT(LGUI(KC_ENTER)),KC_F1,          KC_F2,          KC_F3,          KC_F4,          LSFT(KC_LEFT_CTRL),                                LALT(KC_BSPC),  KC_LBRC,        KC_RBRC,        KC_INSERT,      KC_DELETE,      LALT(LGUI(KC_BSPC)),
                                                    LALT(KC_LEFT_GUI),KC_TAB,                                         KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [3] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_ESCAPE,      KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_Q,           KC_W,           KC_E,           KC_R,           KC_T,                                           KC_Y,           KC_U,           KC_I,           KC_O,           KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_A,           KC_S,           KC_D,           KC_F,           KC_G,                                           KC_H,           KC_J,           KC_K,           KC_L,           KC_SCLN,        KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_Z,           KC_X,           KC_C,           KC_V,           KC_B,                                           KC_N,           KC_M,           KC_COMMA,       KC_DOT,         KC_SLASH,       KC_TRANSPARENT, 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [4] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, LED_LEVEL,      RGB_SLD,        RGB_SAD,        RGB_SAI,                                        QK_BOOT,        KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, RGB_MODE_FORWARD,RGB_VAD,        RGB_VAI,                                        HSV_0_0_255,    HSV_0_245_245,  HSV_74_255_255, HSV_152_255_255,KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, RGB_SPD,        RGB_SPI,        RGB_HUD,        RGB_HUI,                                        KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, EE_CLR,         KC_TRANSPARENT, KC_TRANSPARENT, 
                                                    RGB_TOG,        TOGGLE_LAYER_COLOR,                                KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [5] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TILD,        KC_HASH,        KC_ASTR,        KC_AT,                                          KC_UNDS,        KC_LCBR,        KC_RCBR,        KC_GRAVE,       KC_PIPE,        KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_DQUO,        KC_QUES,        KC_QUOTE,       KC_LPRN,        KC_RPRN,                                        KC_RBRC,        KC_LBRC,        KC_MINUS,       KC_COLN,        KC_RABK,        KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_EXLM,        KC_AMPR,        KC_CIRC,        KC_DLR,         KC_PERC,                                        KC_BSLS,        KC_EQUAL,       KC_PLUS,        KC_SCLN,        KC_LABK,        KC_TRANSPARENT, 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_ENTER,       LCTL(KC_SPACE)
  ),
  [6] = LAYOUT_voyager(
    KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          COMBO_POS_8,    COMBO_POS_9,    COMBO_POS_10,   COMBO_POS_11,                                   KC_NO,          COMBO_POS_33,   COMBO_POS_34,   KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          COMBO_POS_14,   COMBO_POS_15,   COMBO_POS_16,   KC_NO,                                          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          KC_NO,          
    KC_NO,          KC_NO,          COMBO_POS_20,   COMBO_POS_21,   COMBO_POS_22,   COMBO_POS_23,                                   COMBO_POS_44,   COMBO_POS_45,   COMBO_POS_46,   COMBO_POS_47,   KC_NO,          KC_NO,          
                                                    COMBO_POS_24,   COMBO_POS_25,                                   COMBO_POS_50,   COMBO_POS_51
  ),
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT(
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  '*', '*', '*', '*'
);

const uint16_t PROGMEM combo0[] = { COMBO_POS_45, COMBO_POS_47, COMBO_END};
const uint16_t PROGMEM combo1[] = { COMBO_POS_20, COMBO_POS_22, COMBO_END};
const uint16_t PROGMEM combo2[] = { COMBO_POS_8, COMBO_POS_9, COMBO_END};
const uint16_t PROGMEM combo3[] = { COMBO_POS_9, COMBO_POS_11, COMBO_END};
const uint16_t PROGMEM combo4[] = { COMBO_POS_21, COMBO_POS_22, COMBO_END};
const uint16_t PROGMEM combo5[] = { COMBO_POS_8, COMBO_POS_10, COMBO_END};
const uint16_t PROGMEM combo6[] = { COMBO_POS_22, COMBO_POS_23, COMBO_END};
const uint16_t PROGMEM combo7[] = { COMBO_POS_10, COMBO_POS_9, COMBO_END};
const uint16_t PROGMEM combo8[] = { COMBO_POS_15, COMBO_POS_16, COMBO_END};
const uint16_t PROGMEM combo9[] = { COMBO_POS_14, COMBO_POS_16, COMBO_END};
const uint16_t PROGMEM combo10[] = { COMBO_POS_14, COMBO_POS_15, COMBO_END};
const uint16_t PROGMEM combo11[] = { COMBO_POS_44, COMBO_POS_45, COMBO_END};
const uint16_t PROGMEM combo12[] = { COMBO_POS_33, COMBO_POS_34, COMBO_END};
const uint16_t PROGMEM combo13[] = { COMBO_POS_24, COMBO_POS_22, COMBO_END};
const uint16_t PROGMEM combo14[] = { COMBO_POS_24, COMBO_POS_23, COMBO_END};
const uint16_t PROGMEM combo15[] = { COMBO_POS_50, COMBO_POS_45, COMBO_END};
const uint16_t PROGMEM combo16[] = { COMBO_POS_50, COMBO_POS_46, COMBO_END};
const uint16_t PROGMEM combo17[] = { COMBO_POS_50, COMBO_POS_25, COMBO_END};
const uint16_t PROGMEM combo18[] = { COMBO_POS_44, COMBO_POS_45, COMBO_END};
const uint16_t PROGMEM combo19[] = { COMBO_POS_51, COMBO_POS_33, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(combo0, ST_MACRO_0),
    COMBO(combo1, ST_MACRO_1),
    COMBO(combo2, ST_MACRO_2),
    COMBO(combo3, ST_MACRO_3),
    COMBO(combo4, ST_MACRO_4),
    COMBO(combo5, ST_MACRO_5),
    COMBO(combo6, ST_MACRO_6),
    COMBO(combo7, ST_MACRO_7),
    COMBO(combo8, ST_MACRO_8),
    COMBO(combo9, ST_MACRO_9),
    COMBO(combo10, ST_MACRO_10),
    COMBO(combo11, KC_ESCAPE),
    COMBO(combo12, KC_Q),
    COMBO(combo13, LGUI(KC_SPACE)),
    COMBO(combo14, LCTL(KC_SPACE)),
    COMBO(combo15, KC_LBRC),
    COMBO(combo16, KC_RBRC),
    COMBO(combo17, KC_TAB),
    COMBO(combo18, KC_BSPC),
    COMBO(combo19, LCTL(KC_Q)),
};

bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record) {
    uint8_t layer = get_highest_layer(layer_state | default_layer_state);
    switch (combo_index) {
        case 0:
            return layer == 0;
        case 1:
            return layer == 0;
        case 2:
            return layer == 0;
        case 3:
            return layer == 0;
        case 4:
            return layer == 0;
        case 5:
            return layer == 0;
        case 6:
            return layer == 0;
        case 7:
            return layer == 0;
        case 8:
            return layer == 0;
        case 9:
            return layer == 0;
        case 10:
            return layer == 0;
        case 11:
            return layer == 0;
        case 12:
            return layer == 0;
        case 13:
            return layer == 0;
        case 14:
            return layer == 0;
        case 15:
            return layer == 0;
        case 16:
            return layer == 0;
        case 17:
            return layer == 0;
        case 18:
            return layer == 1;
        case 19:
            return layer == 0;
    }
    return true;
}



extern rgb_config_t rgb_matrix_config;

RGB hsv_to_rgb_with_value(HSV hsv) {
  RGB rgb = hsv_to_rgb( hsv );
  float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
  return (RGB){ f * rgb.r, f * rgb.g, f * rgb.b };
}

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
  hd_keyboard_post_init();
}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    [2] = { {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204}, {108,218,204} },

    [4] = { {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,245,245}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,255}, {0,245,245}, {74,255,255}, {152,255,255}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0}, {20,250,246}, {0,0,0}, {0,0,0}, {0,0,0}, {0,0,0} },

    [5] = { {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219}, {140,136,219} },

};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb_with_value(hsv);
        rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  if (rawhid_state.rgb_control) {
      return false;
  }
  if (!keyboard_config.disable_layer_led) { 
    switch (biton32(layer_state)) {
      case 2:
        set_layer_color(2);
        break;
      case 4:
        set_layer_color(4);
        break;
      case 5:
        set_layer_color(5);
        break;
     default:
        if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
          rgb_matrix_set_color_all(0, 0, 0);
        }
    }
  } else {
    if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
      rgb_matrix_set_color_all(0, 0, 0);
    }
  }

  return true;
}




bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  if (!hd_process_adaptive(keycode, record)) { return false; }
  switch (keycode) {
  case QK_MODS ... QK_MODS_MAX:
    // Mouse and consumer keys (volume, media) with modifiers work inconsistently across operating systems,
    // this makes sure that modifiers are always applied to the key that was pressed.
    if (IS_MOUSE_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode)) || IS_CONSUMER_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode))) {
      if (record->event.pressed) {
        add_mods(QK_MODS_GET_MODS(keycode));
        send_keyboard_report();
        wait_ms(2);
        register_code(QK_MODS_GET_BASIC_KEYCODE(keycode));
        return false;
      } else {
        wait_ms(2);
        del_mods(QK_MODS_GET_MODS(keycode));
      }
    }
    break;
    case ST_MACRO_0:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_Q)SS_DELAY(1)  SS_TAP(X_U));
    }
    break;
    case ST_MACRO_1:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_C)SS_DELAY(1)  SS_TAP(X_Z));
    }
    break;
    case ST_MACRO_2:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_D)SS_DELAY(1)  SS_TAP(X_Z));
    }
    break;
    case ST_MACRO_3:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_S)SS_DELAY(1)  SS_TAP(X_Z));
    }
    break;
    case ST_MACRO_4:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_R)SS_DELAY(1)  SS_TAP(X_Z));
    }
    break;
    case ST_MACRO_5:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_W)SS_DELAY(1)  SS_TAP(X_H));
    }
    break;
    case ST_MACRO_6:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_G)SS_DELAY(1)  SS_TAP(X_H));
    }
    break;
    case ST_MACRO_7:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_P)SS_DELAY(1)  SS_TAP(X_H));
    }
    break;
    case ST_MACRO_8:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_T)SS_DELAY(1)  SS_TAP(X_H));
    }
    break;
    case ST_MACRO_9:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_C)SS_DELAY(1)  SS_TAP(X_H));
    }
    break;
    case ST_MACRO_10:
    if (record->event.pressed) {
      SEND_STRING(SS_TAP(X_S)SS_DELAY(1)  SS_TAP(X_H));
    }
    break;

    case RGB_SLD:
      if (record->event.pressed) {
        rgblight_mode(1);
      }
      return false;
    case HSV_0_0_255:
      if (record->event.pressed) {
        rgblight_mode(1);
        rgblight_sethsv(0,0,255);
      }
      return false;
    case HSV_0_245_245:
      if (record->event.pressed) {
        rgblight_mode(1);
        rgblight_sethsv(0,245,245);
      }
      return false;
    case HSV_74_255_255:
      if (record->event.pressed) {
        rgblight_mode(1);
        rgblight_sethsv(74,255,255);
      }
      return false;
    case HSV_152_255_255:
      if (record->event.pressed) {
        rgblight_mode(1);
        rgblight_sethsv(152,255,255);
      }
      return false;
  }
  return true;
}
