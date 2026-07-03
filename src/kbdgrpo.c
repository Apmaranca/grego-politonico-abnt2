/* kbdgrpo.c — Grego politonico (ABNT2), gerado automaticamente */
#include "kbdmin.h"

#define SHFT_INVALID 0x0F

static VK_TO_BIT aVkToBits[] = {
  { VK_SHIFT,   1 }, { VK_CONTROL, 2 }, { VK_MENU, 4 }, { 0, 0 }
};

static struct { PVK_TO_BIT p; WORD max; BYTE mod[8]; } CharModifiers =
  { aVkToBits, 7, { 0, 1, 2, SHFT_INVALID, SHFT_INVALID, SHFT_INVALID, 3, 4 } };

static VK_TO_WCHARS5 aVkToWch5[] = {
  { 'Q'                               , CAPLOK, { 0x037e, 0x0387, WCH_NONE, 0x03d9, 0x03d8 } },
  { 'W'                               , CAPLOK, { 0x03c2, 0x03c2, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'E'                               , CAPLOK, { 0x03b5, 0x0395, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'R'                               , CAPLOK, { 0x03c1, 0x03a1, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'T'                               , CAPLOK, { 0x03c4, 0x03a4, WCH_NONE, 0x03db, 0x03da } },
  { 'Y'                               , CAPLOK, { 0x03c5, 0x03a5, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'U'                               , CAPLOK, { 0x03b8, 0x0398, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'I'                               , CAPLOK, { 0x03b9, 0x0399, WCH_NONE, 0x03f3, 0x037f } },
  { 'O'                               , CAPLOK, { 0x03bf, 0x039f, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'P'                               , CAPLOK, { 0x03c0, 0x03a0, WCH_NONE, 0x03d6, WCH_NONE } },
  { 'A'                               , CAPLOK, { 0x03b1, 0x0391, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'S'                               , CAPLOK, { 0x03c3, 0x03a3, WCH_NONE, 0x03e1, 0x03e0 } },
  { 'D'                               , CAPLOK, { 0x03b4, 0x0394, WCH_NONE, 0x03dd, 0x03dc } },
  { 'F'                               , CAPLOK, { 0x03c6, 0x03a6, WCH_NONE, 0x03d5, WCH_NONE } },
  { 'G'                               , CAPLOK, { 0x03b3, 0x0393, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'H'                               , CAPLOK, { 0x03b7, 0x0397, WCH_NONE, 0x0371, 0x0370 } },
  { 'J'                               , CAPLOK, { 0x03be, 0x039e, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'K'                               , CAPLOK, { 0x03ba, 0x039a, WCH_NONE, 0x03df, 0x03de } },
  { 'L'                               , CAPLOK, { 0x03bb, 0x039b, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'Z'                               , CAPLOK, { 0x03b6, 0x0396, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'X'                               , CAPLOK, { 0x03c7, 0x03a7, WCH_NONE, 0x03f8, 0x03f7 } },
  { 'C'                               , CAPLOK, { 0x03c8, 0x03a8, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'V'                               , CAPLOK, { 0x03c9, 0x03a9, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'B'                               , CAPLOK, { 0x03b2, 0x0392, WCH_NONE, 0x03d0, WCH_NONE } },
  { 'N'                               , CAPLOK, { 0x03bd, 0x039d, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 'M'                               , CAPLOK, { 0x03bc, 0x039c, WCH_NONE, 0x03fb, 0x03fa } },
  { '1'                               , 0, { 0x0031, 0x0021, WCH_NONE, WCH_NONE, WCH_NONE } },
  { '2'                               , 0, { 0x0032, 0x0040, WCH_NONE, WCH_NONE, WCH_NONE } },
  { '3'                               , 0, { 0x0033, 0x0023, WCH_NONE, WCH_NONE, WCH_NONE } },
  { '4'                               , 0, { 0x0034, 0x0024, WCH_NONE, WCH_NONE, WCH_NONE } },
  { '5'                               , 0, { 0x0035, 0x0025, WCH_NONE, WCH_NONE, WCH_NONE } },
  { '6'                               , 0, { 0x0036, WCH_DEAD, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xff /*dead*/                       , 0, { WCH_NONE, 0x0308, WCH_NONE, WCH_NONE, WCH_NONE } },
  { '7'                               , 0, { 0x0037, 0x0026, WCH_NONE, WCH_NONE, WCH_NONE } },
  { '8'                               , 0, { 0x0038, 0x002a, WCH_NONE, 0x0374, WCH_NONE } },
  { '9'                               , 0, { 0x0039, 0x0028, WCH_NONE, 0x0375, WCH_NONE } },
  { '0'                               , 0, { 0x0030, 0x0029, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xc0 /*VK_OEM_3 QUOTE*/           , 0, { WCH_DEAD, WCH_DEAD, WCH_NONE, 0x0027, 0x0022 } },
  { 0xff /*dead*/                       , 0, { 0x0313, 0x0314, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xbd /*VK_OEM_MINUS MINUS*/       , 0, { 0x002d, 0x005f, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xbb /*VK_OEM_PLUS EQUALS*/       , 0, { 0x003d, 0x002b, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xba /*VK_OEM_1 ACUTE*/           , 0, { WCH_DEAD, WCH_DEAD, WCH_NONE, 0x00b4, 0x0060 } },
  { 0xff /*dead*/                       , 0, { 0x0301, 0x0300, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xdb /*VK_OEM_4 LBRACKET*/        , 0, { WCH_DEAD, 0x007b, WCH_NONE, 0x005b, WCH_NONE } },
  { 0xff /*dead*/                       , 0, { 0x0304, WCH_NONE, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xbf /*VK_OEM_2 CCEDIL*/          , 0, { WCH_DEAD, WCH_DEAD, WCH_NONE, 0x00e7, 0x00c7 } },
  { 0xff /*dead*/                       , 0, { 0x0345, 0x0345, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xde /*VK_OEM_7 TILDE*/           , 0, { WCH_DEAD, WCH_DEAD, WCH_NONE, 0x007e, 0x005e } },
  { 0xff /*dead*/                       , 0, { 0x0342, 0x0308, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xdd /*VK_OEM_6 RBRACKET*/        , 0, { WCH_DEAD, 0x007d, WCH_NONE, 0x005d, WCH_NONE } },
  { 0xff /*dead*/                       , 0, { 0x0306, WCH_NONE, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xbc /*VK_OEM_COMMA COMMA*/       , 0, { 0x002c, 0x003c, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xbe /*VK_OEM_PERIOD PERIOD*/     , 0, { 0x002e, 0x003e, WCH_NONE, 0x0387, WCH_NONE } },
  { 0xdc /*VK_OEM_5 SEMI*/            , 0, { 0x003b, 0x003a, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xe2 /*VK_OEM_102 BSLASH*/        , 0, { 0x005c, 0x007c, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0xc1 /*VK_ABNT_C1 ABNTC1*/        , 0, { 0x002f, 0x003f, WCH_NONE, 0x037e, WCH_NONE } },
  { VK_SPACE                          , 0, { 0x0020, 0x0020, 0x0020, WCH_NONE, WCH_NONE } },
  { VK_DECIMAL                        , 0, { 0x002c, 0x002c, WCH_NONE, WCH_NONE, WCH_NONE } },
  { 0, 0, { 0,0,0,0,0 } }
};

static VK_TO_WCHARS3 aVkToWch3[] = {
  { VK_BACK,   0, { 0x0008, 0x0008, 0x007f } },
  { VK_TAB,    0, { 0x0009, 0x0009, WCH_NONE } },
  { VK_RETURN, 0, { 0x000d, 0x000d, 0x000a } },
  { VK_ESCAPE, 0, { 0x001b, 0x001b, 0x001b } },
  { VK_CANCEL, 0, { 0x0003, 0x0003, 0x0003 } },
  { 0, 0, { 0,0,0 } }
};

static VK_TO_WCHARS1 aVkToWch1[] = {
  { VK_NUMPAD0, 0, { '0' } }, { VK_NUMPAD1, 0, { '1' } },
  { VK_NUMPAD2, 0, { '2' } }, { VK_NUMPAD3, 0, { '3' } },
  { VK_NUMPAD4, 0, { '4' } }, { VK_NUMPAD5, 0, { '5' } },
  { VK_NUMPAD6, 0, { '6' } }, { VK_NUMPAD7, 0, { '7' } },
  { VK_NUMPAD8, 0, { '8' } }, { VK_NUMPAD9, 0, { '9' } },
  { VK_MULTIPLY,0, { '*' } }, { VK_ADD,     0, { '+' } },
  { VK_SUBTRACT,0, { '-' } }, { VK_DIVIDE,  0, { '/' } },
  { 0, 0, { 0 } }
};

static VK_TO_WCHAR_TABLE aVkToWcharTable[] = {
  { (PVK_TO_WCHARS1)aVkToWch5, 5, sizeof(aVkToWch5[0]) },
  { (PVK_TO_WCHARS1)aVkToWch3, 3, sizeof(aVkToWch3[0]) },
  { (PVK_TO_WCHARS1)aVkToWch1, 1, sizeof(aVkToWch1[0]) },
  { NULL, 0, 0 }
};

static DEADKEY aDeadKey[] = {
  DEADTRANS(0x03b1, 0x0313, 0x1f00, 0x0000), /* α+psili -> ἀ */
  DEADTRANS(0x03b5, 0x0313, 0x1f10, 0x0000), /* ε+psili -> ἐ */
  DEADTRANS(0x03b7, 0x0313, 0x1f20, 0x0000), /* η+psili -> ἠ */
  DEADTRANS(0x03b9, 0x0313, 0x1f30, 0x0000), /* ι+psili -> ἰ */
  DEADTRANS(0x03bf, 0x0313, 0x1f40, 0x0000), /* ο+psili -> ὀ */
  DEADTRANS(0x03c5, 0x0313, 0x1f50, 0x0000), /* υ+psili -> ὐ */
  DEADTRANS(0x03c9, 0x0313, 0x1f60, 0x0000), /* ω+psili -> ὠ */
  DEADTRANS(0x03c1, 0x0313, 0x1fe4, 0x0000), /* ρ+psili -> ῤ */
  DEADTRANS(0x0391, 0x0313, 0x1f08, 0x0000), /* Α+psili -> Ἀ */
  DEADTRANS(0x0395, 0x0313, 0x1f18, 0x0000), /* Ε+psili -> Ἐ */
  DEADTRANS(0x0397, 0x0313, 0x1f28, 0x0000), /* Η+psili -> Ἠ */
  DEADTRANS(0x0399, 0x0313, 0x1f38, 0x0000), /* Ι+psili -> Ἰ */
  DEADTRANS(0x039f, 0x0313, 0x1f48, 0x0000), /* Ο+psili -> Ὀ */
  DEADTRANS(0x03a9, 0x0313, 0x1f68, 0x0000), /* Ω+psili -> Ὠ */
  DEADTRANS(0x0301, 0x0313, 0xe100, 0x0001), /* encadeia +oxia */
  DEADTRANS(0x0300, 0x0313, 0xe101, 0x0001), /* encadeia +varia */
  DEADTRANS(0x0342, 0x0313, 0xe102, 0x0001), /* encadeia +peri */
  DEADTRANS(0x0345, 0x0313, 0xe103, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0x0313, 0x0313, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0313, 0x0313, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0x0314, 0x1f01, 0x0000), /* α+dasia -> ἁ */
  DEADTRANS(0x03b5, 0x0314, 0x1f11, 0x0000), /* ε+dasia -> ἑ */
  DEADTRANS(0x03b7, 0x0314, 0x1f21, 0x0000), /* η+dasia -> ἡ */
  DEADTRANS(0x03b9, 0x0314, 0x1f31, 0x0000), /* ι+dasia -> ἱ */
  DEADTRANS(0x03bf, 0x0314, 0x1f41, 0x0000), /* ο+dasia -> ὁ */
  DEADTRANS(0x03c5, 0x0314, 0x1f51, 0x0000), /* υ+dasia -> ὑ */
  DEADTRANS(0x03c9, 0x0314, 0x1f61, 0x0000), /* ω+dasia -> ὡ */
  DEADTRANS(0x03c1, 0x0314, 0x1fe5, 0x0000), /* ρ+dasia -> ῥ */
  DEADTRANS(0x0391, 0x0314, 0x1f09, 0x0000), /* Α+dasia -> Ἁ */
  DEADTRANS(0x0395, 0x0314, 0x1f19, 0x0000), /* Ε+dasia -> Ἑ */
  DEADTRANS(0x0397, 0x0314, 0x1f29, 0x0000), /* Η+dasia -> Ἡ */
  DEADTRANS(0x0399, 0x0314, 0x1f39, 0x0000), /* Ι+dasia -> Ἱ */
  DEADTRANS(0x039f, 0x0314, 0x1f49, 0x0000), /* Ο+dasia -> Ὁ */
  DEADTRANS(0x03a5, 0x0314, 0x1f59, 0x0000), /* Υ+dasia -> Ὑ */
  DEADTRANS(0x03a9, 0x0314, 0x1f69, 0x0000), /* Ω+dasia -> Ὡ */
  DEADTRANS(0x03a1, 0x0314, 0x1fec, 0x0000), /* Ρ+dasia -> Ῥ */
  DEADTRANS(0x0301, 0x0314, 0xe104, 0x0001), /* encadeia +oxia */
  DEADTRANS(0x0300, 0x0314, 0xe105, 0x0001), /* encadeia +varia */
  DEADTRANS(0x0342, 0x0314, 0xe106, 0x0001), /* encadeia +peri */
  DEADTRANS(0x0345, 0x0314, 0xe107, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0x0314, 0x0314, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0314, 0x0314, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0x0301, 0x03ac, 0x0000), /* α+oxia -> ά */
  DEADTRANS(0x03b5, 0x0301, 0x03ad, 0x0000), /* ε+oxia -> έ */
  DEADTRANS(0x03b7, 0x0301, 0x03ae, 0x0000), /* η+oxia -> ή */
  DEADTRANS(0x03b9, 0x0301, 0x03af, 0x0000), /* ι+oxia -> ί */
  DEADTRANS(0x03bf, 0x0301, 0x03cc, 0x0000), /* ο+oxia -> ό */
  DEADTRANS(0x03c5, 0x0301, 0x03cd, 0x0000), /* υ+oxia -> ύ */
  DEADTRANS(0x03c9, 0x0301, 0x03ce, 0x0000), /* ω+oxia -> ώ */
  DEADTRANS(0x0391, 0x0301, 0x0386, 0x0000), /* Α+oxia -> Ά */
  DEADTRANS(0x0395, 0x0301, 0x0388, 0x0000), /* Ε+oxia -> Έ */
  DEADTRANS(0x0397, 0x0301, 0x0389, 0x0000), /* Η+oxia -> Ή */
  DEADTRANS(0x0399, 0x0301, 0x038a, 0x0000), /* Ι+oxia -> Ί */
  DEADTRANS(0x039f, 0x0301, 0x038c, 0x0000), /* Ο+oxia -> Ό */
  DEADTRANS(0x03a5, 0x0301, 0x038e, 0x0000), /* Υ+oxia -> Ύ */
  DEADTRANS(0x03a9, 0x0301, 0x038f, 0x0000), /* Ω+oxia -> Ώ */
  DEADTRANS(0x0313, 0x0301, 0xe100, 0x0001), /* encadeia +psili */
  DEADTRANS(0x0314, 0x0301, 0xe104, 0x0001), /* encadeia +dasia */
  DEADTRANS(0x0345, 0x0301, 0xe108, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0308, 0x0301, 0xe109, 0x0001), /* encadeia +dial */
  DEADTRANS(0x0020, 0x0301, 0x0301, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0301, 0x0301, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0x0300, 0x1f70, 0x0000), /* α+varia -> ὰ */
  DEADTRANS(0x03b5, 0x0300, 0x1f72, 0x0000), /* ε+varia -> ὲ */
  DEADTRANS(0x03b7, 0x0300, 0x1f74, 0x0000), /* η+varia -> ὴ */
  DEADTRANS(0x03b9, 0x0300, 0x1f76, 0x0000), /* ι+varia -> ὶ */
  DEADTRANS(0x03bf, 0x0300, 0x1f78, 0x0000), /* ο+varia -> ὸ */
  DEADTRANS(0x03c5, 0x0300, 0x1f7a, 0x0000), /* υ+varia -> ὺ */
  DEADTRANS(0x03c9, 0x0300, 0x1f7c, 0x0000), /* ω+varia -> ὼ */
  DEADTRANS(0x0391, 0x0300, 0x1fba, 0x0000), /* Α+varia -> Ὰ */
  DEADTRANS(0x0395, 0x0300, 0x1fc8, 0x0000), /* Ε+varia -> Ὲ */
  DEADTRANS(0x0397, 0x0300, 0x1fca, 0x0000), /* Η+varia -> Ὴ */
  DEADTRANS(0x0399, 0x0300, 0x1fda, 0x0000), /* Ι+varia -> Ὶ */
  DEADTRANS(0x039f, 0x0300, 0x1ff8, 0x0000), /* Ο+varia -> Ὸ */
  DEADTRANS(0x03a5, 0x0300, 0x1fea, 0x0000), /* Υ+varia -> Ὺ */
  DEADTRANS(0x03a9, 0x0300, 0x1ffa, 0x0000), /* Ω+varia -> Ὼ */
  DEADTRANS(0x0313, 0x0300, 0xe101, 0x0001), /* encadeia +psili */
  DEADTRANS(0x0314, 0x0300, 0xe105, 0x0001), /* encadeia +dasia */
  DEADTRANS(0x0345, 0x0300, 0xe10a, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0308, 0x0300, 0xe10b, 0x0001), /* encadeia +dial */
  DEADTRANS(0x0020, 0x0300, 0x0300, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0300, 0x0300, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0x0342, 0x1fb6, 0x0000), /* α+peri -> ᾶ */
  DEADTRANS(0x03b7, 0x0342, 0x1fc6, 0x0000), /* η+peri -> ῆ */
  DEADTRANS(0x03b9, 0x0342, 0x1fd6, 0x0000), /* ι+peri -> ῖ */
  DEADTRANS(0x03c5, 0x0342, 0x1fe6, 0x0000), /* υ+peri -> ῦ */
  DEADTRANS(0x03c9, 0x0342, 0x1ff6, 0x0000), /* ω+peri -> ῶ */
  DEADTRANS(0x0313, 0x0342, 0xe102, 0x0001), /* encadeia +psili */
  DEADTRANS(0x0314, 0x0342, 0xe106, 0x0001), /* encadeia +dasia */
  DEADTRANS(0x0345, 0x0342, 0xe10c, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0308, 0x0342, 0xe10d, 0x0001), /* encadeia +dial */
  DEADTRANS(0x0020, 0x0342, 0x0342, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0342, 0x0342, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0x0345, 0x1fb3, 0x0000), /* α+ypo -> ᾳ */
  DEADTRANS(0x03b7, 0x0345, 0x1fc3, 0x0000), /* η+ypo -> ῃ */
  DEADTRANS(0x03c9, 0x0345, 0x1ff3, 0x0000), /* ω+ypo -> ῳ */
  DEADTRANS(0x0391, 0x0345, 0x1fbc, 0x0000), /* Α+ypo -> ᾼ */
  DEADTRANS(0x0397, 0x0345, 0x1fcc, 0x0000), /* Η+ypo -> ῌ */
  DEADTRANS(0x03a9, 0x0345, 0x1ffc, 0x0000), /* Ω+ypo -> ῼ */
  DEADTRANS(0x0313, 0x0345, 0xe103, 0x0001), /* encadeia +psili */
  DEADTRANS(0x0314, 0x0345, 0xe107, 0x0001), /* encadeia +dasia */
  DEADTRANS(0x0301, 0x0345, 0xe108, 0x0001), /* encadeia +oxia */
  DEADTRANS(0x0300, 0x0345, 0xe10a, 0x0001), /* encadeia +varia */
  DEADTRANS(0x0342, 0x0345, 0xe10c, 0x0001), /* encadeia +peri */
  DEADTRANS(0x0020, 0x0345, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0345, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b9, 0x0308, 0x03ca, 0x0000), /* ι+dial -> ϊ */
  DEADTRANS(0x03c5, 0x0308, 0x03cb, 0x0000), /* υ+dial -> ϋ */
  DEADTRANS(0x0399, 0x0308, 0x03aa, 0x0000), /* Ι+dial -> Ϊ */
  DEADTRANS(0x03a5, 0x0308, 0x03ab, 0x0000), /* Υ+dial -> Ϋ */
  DEADTRANS(0x0301, 0x0308, 0xe109, 0x0001), /* encadeia +oxia */
  DEADTRANS(0x0300, 0x0308, 0xe10b, 0x0001), /* encadeia +varia */
  DEADTRANS(0x0342, 0x0308, 0xe10d, 0x0001), /* encadeia +peri */
  DEADTRANS(0x0020, 0x0308, 0x0308, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0308, 0x0308, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0x0304, 0x1fb1, 0x0000), /* α+macron -> ᾱ */
  DEADTRANS(0x03b9, 0x0304, 0x1fd1, 0x0000), /* ι+macron -> ῑ */
  DEADTRANS(0x03c5, 0x0304, 0x1fe1, 0x0000), /* υ+macron -> ῡ */
  DEADTRANS(0x0391, 0x0304, 0x1fb9, 0x0000), /* Α+macron -> Ᾱ */
  DEADTRANS(0x0399, 0x0304, 0x1fd9, 0x0000), /* Ι+macron -> Ῑ */
  DEADTRANS(0x03a5, 0x0304, 0x1fe9, 0x0000), /* Υ+macron -> Ῡ */
  DEADTRANS(0x0020, 0x0304, 0x0304, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0304, 0x0304, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0x0306, 0x1fb0, 0x0000), /* α+vrachy -> ᾰ */
  DEADTRANS(0x03b9, 0x0306, 0x1fd0, 0x0000), /* ι+vrachy -> ῐ */
  DEADTRANS(0x03c5, 0x0306, 0x1fe0, 0x0000), /* υ+vrachy -> ῠ */
  DEADTRANS(0x0391, 0x0306, 0x1fb8, 0x0000), /* Α+vrachy -> Ᾰ */
  DEADTRANS(0x0399, 0x0306, 0x1fd8, 0x0000), /* Ι+vrachy -> Ῐ */
  DEADTRANS(0x03a5, 0x0306, 0x1fe8, 0x0000), /* Υ+vrachy -> Ῠ */
  DEADTRANS(0x0020, 0x0306, 0x0306, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0x0306, 0x0306, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe100, 0x1f04, 0x0000), /* α+psili+oxia -> ἄ */
  DEADTRANS(0x03b5, 0xe100, 0x1f14, 0x0000), /* ε+psili+oxia -> ἔ */
  DEADTRANS(0x03b7, 0xe100, 0x1f24, 0x0000), /* η+psili+oxia -> ἤ */
  DEADTRANS(0x03b9, 0xe100, 0x1f34, 0x0000), /* ι+psili+oxia -> ἴ */
  DEADTRANS(0x03bf, 0xe100, 0x1f44, 0x0000), /* ο+psili+oxia -> ὄ */
  DEADTRANS(0x03c5, 0xe100, 0x1f54, 0x0000), /* υ+psili+oxia -> ὔ */
  DEADTRANS(0x03c9, 0xe100, 0x1f64, 0x0000), /* ω+psili+oxia -> ὤ */
  DEADTRANS(0x0391, 0xe100, 0x1f0c, 0x0000), /* Α+psili+oxia -> Ἄ */
  DEADTRANS(0x0395, 0xe100, 0x1f1c, 0x0000), /* Ε+psili+oxia -> Ἔ */
  DEADTRANS(0x0397, 0xe100, 0x1f2c, 0x0000), /* Η+psili+oxia -> Ἤ */
  DEADTRANS(0x0399, 0xe100, 0x1f3c, 0x0000), /* Ι+psili+oxia -> Ἴ */
  DEADTRANS(0x039f, 0xe100, 0x1f4c, 0x0000), /* Ο+psili+oxia -> Ὄ */
  DEADTRANS(0x03a9, 0xe100, 0x1f6c, 0x0000), /* Ω+psili+oxia -> Ὤ */
  DEADTRANS(0x0345, 0xe100, 0xe10e, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0xe100, 0x0313, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe100, 0x0313, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe101, 0x1f02, 0x0000), /* α+psili+varia -> ἂ */
  DEADTRANS(0x03b5, 0xe101, 0x1f12, 0x0000), /* ε+psili+varia -> ἒ */
  DEADTRANS(0x03b7, 0xe101, 0x1f22, 0x0000), /* η+psili+varia -> ἢ */
  DEADTRANS(0x03b9, 0xe101, 0x1f32, 0x0000), /* ι+psili+varia -> ἲ */
  DEADTRANS(0x03bf, 0xe101, 0x1f42, 0x0000), /* ο+psili+varia -> ὂ */
  DEADTRANS(0x03c5, 0xe101, 0x1f52, 0x0000), /* υ+psili+varia -> ὒ */
  DEADTRANS(0x03c9, 0xe101, 0x1f62, 0x0000), /* ω+psili+varia -> ὢ */
  DEADTRANS(0x0391, 0xe101, 0x1f0a, 0x0000), /* Α+psili+varia -> Ἂ */
  DEADTRANS(0x0395, 0xe101, 0x1f1a, 0x0000), /* Ε+psili+varia -> Ἒ */
  DEADTRANS(0x0397, 0xe101, 0x1f2a, 0x0000), /* Η+psili+varia -> Ἢ */
  DEADTRANS(0x0399, 0xe101, 0x1f3a, 0x0000), /* Ι+psili+varia -> Ἲ */
  DEADTRANS(0x039f, 0xe101, 0x1f4a, 0x0000), /* Ο+psili+varia -> Ὂ */
  DEADTRANS(0x03a9, 0xe101, 0x1f6a, 0x0000), /* Ω+psili+varia -> Ὢ */
  DEADTRANS(0x0345, 0xe101, 0xe10f, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0xe101, 0x0313, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe101, 0x0313, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe102, 0x1f06, 0x0000), /* α+psili+peri -> ἆ */
  DEADTRANS(0x03b7, 0xe102, 0x1f26, 0x0000), /* η+psili+peri -> ἦ */
  DEADTRANS(0x03b9, 0xe102, 0x1f36, 0x0000), /* ι+psili+peri -> ἶ */
  DEADTRANS(0x03c5, 0xe102, 0x1f56, 0x0000), /* υ+psili+peri -> ὖ */
  DEADTRANS(0x03c9, 0xe102, 0x1f66, 0x0000), /* ω+psili+peri -> ὦ */
  DEADTRANS(0x0391, 0xe102, 0x1f0e, 0x0000), /* Α+psili+peri -> Ἆ */
  DEADTRANS(0x0397, 0xe102, 0x1f2e, 0x0000), /* Η+psili+peri -> Ἦ */
  DEADTRANS(0x0399, 0xe102, 0x1f3e, 0x0000), /* Ι+psili+peri -> Ἶ */
  DEADTRANS(0x03a9, 0xe102, 0x1f6e, 0x0000), /* Ω+psili+peri -> Ὦ */
  DEADTRANS(0x0345, 0xe102, 0xe110, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0xe102, 0x0342, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe102, 0x0342, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe103, 0x1f80, 0x0000), /* α+psili+ypo -> ᾀ */
  DEADTRANS(0x03b7, 0xe103, 0x1f90, 0x0000), /* η+psili+ypo -> ᾐ */
  DEADTRANS(0x03c9, 0xe103, 0x1fa0, 0x0000), /* ω+psili+ypo -> ᾠ */
  DEADTRANS(0x0391, 0xe103, 0x1f88, 0x0000), /* Α+psili+ypo -> ᾈ */
  DEADTRANS(0x0397, 0xe103, 0x1f98, 0x0000), /* Η+psili+ypo -> ᾘ */
  DEADTRANS(0x03a9, 0xe103, 0x1fa8, 0x0000), /* Ω+psili+ypo -> ᾨ */
  DEADTRANS(0x0301, 0xe103, 0xe10e, 0x0001), /* encadeia +oxia */
  DEADTRANS(0x0300, 0xe103, 0xe10f, 0x0001), /* encadeia +varia */
  DEADTRANS(0x0342, 0xe103, 0xe110, 0x0001), /* encadeia +peri */
  DEADTRANS(0x0020, 0xe103, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe103, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe104, 0x1f05, 0x0000), /* α+dasia+oxia -> ἅ */
  DEADTRANS(0x03b5, 0xe104, 0x1f15, 0x0000), /* ε+dasia+oxia -> ἕ */
  DEADTRANS(0x03b7, 0xe104, 0x1f25, 0x0000), /* η+dasia+oxia -> ἥ */
  DEADTRANS(0x03b9, 0xe104, 0x1f35, 0x0000), /* ι+dasia+oxia -> ἵ */
  DEADTRANS(0x03bf, 0xe104, 0x1f45, 0x0000), /* ο+dasia+oxia -> ὅ */
  DEADTRANS(0x03c5, 0xe104, 0x1f55, 0x0000), /* υ+dasia+oxia -> ὕ */
  DEADTRANS(0x03c9, 0xe104, 0x1f65, 0x0000), /* ω+dasia+oxia -> ὥ */
  DEADTRANS(0x0391, 0xe104, 0x1f0d, 0x0000), /* Α+dasia+oxia -> Ἅ */
  DEADTRANS(0x0395, 0xe104, 0x1f1d, 0x0000), /* Ε+dasia+oxia -> Ἕ */
  DEADTRANS(0x0397, 0xe104, 0x1f2d, 0x0000), /* Η+dasia+oxia -> Ἥ */
  DEADTRANS(0x0399, 0xe104, 0x1f3d, 0x0000), /* Ι+dasia+oxia -> Ἵ */
  DEADTRANS(0x039f, 0xe104, 0x1f4d, 0x0000), /* Ο+dasia+oxia -> Ὅ */
  DEADTRANS(0x03a5, 0xe104, 0x1f5d, 0x0000), /* Υ+dasia+oxia -> Ὕ */
  DEADTRANS(0x03a9, 0xe104, 0x1f6d, 0x0000), /* Ω+dasia+oxia -> Ὥ */
  DEADTRANS(0x0345, 0xe104, 0xe111, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0xe104, 0x0314, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe104, 0x0314, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe105, 0x1f03, 0x0000), /* α+dasia+varia -> ἃ */
  DEADTRANS(0x03b5, 0xe105, 0x1f13, 0x0000), /* ε+dasia+varia -> ἓ */
  DEADTRANS(0x03b7, 0xe105, 0x1f23, 0x0000), /* η+dasia+varia -> ἣ */
  DEADTRANS(0x03b9, 0xe105, 0x1f33, 0x0000), /* ι+dasia+varia -> ἳ */
  DEADTRANS(0x03bf, 0xe105, 0x1f43, 0x0000), /* ο+dasia+varia -> ὃ */
  DEADTRANS(0x03c5, 0xe105, 0x1f53, 0x0000), /* υ+dasia+varia -> ὓ */
  DEADTRANS(0x03c9, 0xe105, 0x1f63, 0x0000), /* ω+dasia+varia -> ὣ */
  DEADTRANS(0x0391, 0xe105, 0x1f0b, 0x0000), /* Α+dasia+varia -> Ἃ */
  DEADTRANS(0x0395, 0xe105, 0x1f1b, 0x0000), /* Ε+dasia+varia -> Ἓ */
  DEADTRANS(0x0397, 0xe105, 0x1f2b, 0x0000), /* Η+dasia+varia -> Ἣ */
  DEADTRANS(0x0399, 0xe105, 0x1f3b, 0x0000), /* Ι+dasia+varia -> Ἳ */
  DEADTRANS(0x039f, 0xe105, 0x1f4b, 0x0000), /* Ο+dasia+varia -> Ὃ */
  DEADTRANS(0x03a5, 0xe105, 0x1f5b, 0x0000), /* Υ+dasia+varia -> Ὓ */
  DEADTRANS(0x03a9, 0xe105, 0x1f6b, 0x0000), /* Ω+dasia+varia -> Ὣ */
  DEADTRANS(0x0345, 0xe105, 0xe112, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0xe105, 0x0314, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe105, 0x0314, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe106, 0x1f07, 0x0000), /* α+dasia+peri -> ἇ */
  DEADTRANS(0x03b7, 0xe106, 0x1f27, 0x0000), /* η+dasia+peri -> ἧ */
  DEADTRANS(0x03b9, 0xe106, 0x1f37, 0x0000), /* ι+dasia+peri -> ἷ */
  DEADTRANS(0x03c5, 0xe106, 0x1f57, 0x0000), /* υ+dasia+peri -> ὗ */
  DEADTRANS(0x03c9, 0xe106, 0x1f67, 0x0000), /* ω+dasia+peri -> ὧ */
  DEADTRANS(0x0391, 0xe106, 0x1f0f, 0x0000), /* Α+dasia+peri -> Ἇ */
  DEADTRANS(0x0397, 0xe106, 0x1f2f, 0x0000), /* Η+dasia+peri -> Ἧ */
  DEADTRANS(0x0399, 0xe106, 0x1f3f, 0x0000), /* Ι+dasia+peri -> Ἷ */
  DEADTRANS(0x03a5, 0xe106, 0x1f5f, 0x0000), /* Υ+dasia+peri -> Ὗ */
  DEADTRANS(0x03a9, 0xe106, 0x1f6f, 0x0000), /* Ω+dasia+peri -> Ὧ */
  DEADTRANS(0x0345, 0xe106, 0xe113, 0x0001), /* encadeia +ypo */
  DEADTRANS(0x0020, 0xe106, 0x0342, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe106, 0x0342, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe107, 0x1f81, 0x0000), /* α+dasia+ypo -> ᾁ */
  DEADTRANS(0x03b7, 0xe107, 0x1f91, 0x0000), /* η+dasia+ypo -> ᾑ */
  DEADTRANS(0x03c9, 0xe107, 0x1fa1, 0x0000), /* ω+dasia+ypo -> ᾡ */
  DEADTRANS(0x0391, 0xe107, 0x1f89, 0x0000), /* Α+dasia+ypo -> ᾉ */
  DEADTRANS(0x0397, 0xe107, 0x1f99, 0x0000), /* Η+dasia+ypo -> ᾙ */
  DEADTRANS(0x03a9, 0xe107, 0x1fa9, 0x0000), /* Ω+dasia+ypo -> ᾩ */
  DEADTRANS(0x0301, 0xe107, 0xe111, 0x0001), /* encadeia +oxia */
  DEADTRANS(0x0300, 0xe107, 0xe112, 0x0001), /* encadeia +varia */
  DEADTRANS(0x0342, 0xe107, 0xe113, 0x0001), /* encadeia +peri */
  DEADTRANS(0x0020, 0xe107, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe107, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe108, 0x1fb4, 0x0000), /* α+oxia+ypo -> ᾴ */
  DEADTRANS(0x03b7, 0xe108, 0x1fc4, 0x0000), /* η+oxia+ypo -> ῄ */
  DEADTRANS(0x03c9, 0xe108, 0x1ff4, 0x0000), /* ω+oxia+ypo -> ῴ */
  DEADTRANS(0x0313, 0xe108, 0xe10e, 0x0001), /* encadeia +psili */
  DEADTRANS(0x0314, 0xe108, 0xe111, 0x0001), /* encadeia +dasia */
  DEADTRANS(0x0020, 0xe108, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe108, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b9, 0xe109, 0x0390, 0x0000), /* ι+oxia+dial -> ΐ */
  DEADTRANS(0x03c5, 0xe109, 0x03b0, 0x0000), /* υ+oxia+dial -> ΰ */
  DEADTRANS(0x0020, 0xe109, 0x0308, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe109, 0x0308, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe10a, 0x1fb2, 0x0000), /* α+varia+ypo -> ᾲ */
  DEADTRANS(0x03b7, 0xe10a, 0x1fc2, 0x0000), /* η+varia+ypo -> ῂ */
  DEADTRANS(0x03c9, 0xe10a, 0x1ff2, 0x0000), /* ω+varia+ypo -> ῲ */
  DEADTRANS(0x0313, 0xe10a, 0xe10f, 0x0001), /* encadeia +psili */
  DEADTRANS(0x0314, 0xe10a, 0xe112, 0x0001), /* encadeia +dasia */
  DEADTRANS(0x0020, 0xe10a, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe10a, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b9, 0xe10b, 0x1fd2, 0x0000), /* ι+varia+dial -> ῒ */
  DEADTRANS(0x03c5, 0xe10b, 0x1fe2, 0x0000), /* υ+varia+dial -> ῢ */
  DEADTRANS(0x0020, 0xe10b, 0x0308, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe10b, 0x0308, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe10c, 0x1fb7, 0x0000), /* α+peri+ypo -> ᾷ */
  DEADTRANS(0x03b7, 0xe10c, 0x1fc7, 0x0000), /* η+peri+ypo -> ῇ */
  DEADTRANS(0x03c9, 0xe10c, 0x1ff7, 0x0000), /* ω+peri+ypo -> ῷ */
  DEADTRANS(0x0313, 0xe10c, 0xe110, 0x0001), /* encadeia +psili */
  DEADTRANS(0x0314, 0xe10c, 0xe113, 0x0001), /* encadeia +dasia */
  DEADTRANS(0x0020, 0xe10c, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe10c, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b9, 0xe10d, 0x1fd7, 0x0000), /* ι+peri+dial -> ῗ */
  DEADTRANS(0x03c5, 0xe10d, 0x1fe7, 0x0000), /* υ+peri+dial -> ῧ */
  DEADTRANS(0x0020, 0xe10d, 0x0342, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe10d, 0x0342, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe10e, 0x1f84, 0x0000), /* α+psili+oxia+ypo -> ᾄ */
  DEADTRANS(0x03b7, 0xe10e, 0x1f94, 0x0000), /* η+psili+oxia+ypo -> ᾔ */
  DEADTRANS(0x03c9, 0xe10e, 0x1fa4, 0x0000), /* ω+psili+oxia+ypo -> ᾤ */
  DEADTRANS(0x0391, 0xe10e, 0x1f8c, 0x0000), /* Α+psili+oxia+ypo -> ᾌ */
  DEADTRANS(0x0397, 0xe10e, 0x1f9c, 0x0000), /* Η+psili+oxia+ypo -> ᾜ */
  DEADTRANS(0x03a9, 0xe10e, 0x1fac, 0x0000), /* Ω+psili+oxia+ypo -> ᾬ */
  DEADTRANS(0x0020, 0xe10e, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe10e, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe10f, 0x1f82, 0x0000), /* α+psili+varia+ypo -> ᾂ */
  DEADTRANS(0x03b7, 0xe10f, 0x1f92, 0x0000), /* η+psili+varia+ypo -> ᾒ */
  DEADTRANS(0x03c9, 0xe10f, 0x1fa2, 0x0000), /* ω+psili+varia+ypo -> ᾢ */
  DEADTRANS(0x0391, 0xe10f, 0x1f8a, 0x0000), /* Α+psili+varia+ypo -> ᾊ */
  DEADTRANS(0x0397, 0xe10f, 0x1f9a, 0x0000), /* Η+psili+varia+ypo -> ᾚ */
  DEADTRANS(0x03a9, 0xe10f, 0x1faa, 0x0000), /* Ω+psili+varia+ypo -> ᾪ */
  DEADTRANS(0x0020, 0xe10f, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe10f, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe110, 0x1f86, 0x0000), /* α+psili+peri+ypo -> ᾆ */
  DEADTRANS(0x03b7, 0xe110, 0x1f96, 0x0000), /* η+psili+peri+ypo -> ᾖ */
  DEADTRANS(0x03c9, 0xe110, 0x1fa6, 0x0000), /* ω+psili+peri+ypo -> ᾦ */
  DEADTRANS(0x0391, 0xe110, 0x1f8e, 0x0000), /* Α+psili+peri+ypo -> ᾎ */
  DEADTRANS(0x0397, 0xe110, 0x1f9e, 0x0000), /* Η+psili+peri+ypo -> ᾞ */
  DEADTRANS(0x03a9, 0xe110, 0x1fae, 0x0000), /* Ω+psili+peri+ypo -> ᾮ */
  DEADTRANS(0x0020, 0xe110, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe110, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe111, 0x1f85, 0x0000), /* α+dasia+oxia+ypo -> ᾅ */
  DEADTRANS(0x03b7, 0xe111, 0x1f95, 0x0000), /* η+dasia+oxia+ypo -> ᾕ */
  DEADTRANS(0x03c9, 0xe111, 0x1fa5, 0x0000), /* ω+dasia+oxia+ypo -> ᾥ */
  DEADTRANS(0x0391, 0xe111, 0x1f8d, 0x0000), /* Α+dasia+oxia+ypo -> ᾍ */
  DEADTRANS(0x0397, 0xe111, 0x1f9d, 0x0000), /* Η+dasia+oxia+ypo -> ᾝ */
  DEADTRANS(0x03a9, 0xe111, 0x1fad, 0x0000), /* Ω+dasia+oxia+ypo -> ᾭ */
  DEADTRANS(0x0020, 0xe111, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe111, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe112, 0x1f83, 0x0000), /* α+dasia+varia+ypo -> ᾃ */
  DEADTRANS(0x03b7, 0xe112, 0x1f93, 0x0000), /* η+dasia+varia+ypo -> ᾓ */
  DEADTRANS(0x03c9, 0xe112, 0x1fa3, 0x0000), /* ω+dasia+varia+ypo -> ᾣ */
  DEADTRANS(0x0391, 0xe112, 0x1f8b, 0x0000), /* Α+dasia+varia+ypo -> ᾋ */
  DEADTRANS(0x0397, 0xe112, 0x1f9b, 0x0000), /* Η+dasia+varia+ypo -> ᾛ */
  DEADTRANS(0x03a9, 0xe112, 0x1fab, 0x0000), /* Ω+dasia+varia+ypo -> ᾫ */
  DEADTRANS(0x0020, 0xe112, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe112, 0x0345, 0x0000), /* nbsp */
  DEADTRANS(0x03b1, 0xe113, 0x1f87, 0x0000), /* α+dasia+peri+ypo -> ᾇ */
  DEADTRANS(0x03b7, 0xe113, 0x1f97, 0x0000), /* η+dasia+peri+ypo -> ᾗ */
  DEADTRANS(0x03c9, 0xe113, 0x1fa7, 0x0000), /* ω+dasia+peri+ypo -> ᾧ */
  DEADTRANS(0x0391, 0xe113, 0x1f8f, 0x0000), /* Α+dasia+peri+ypo -> ᾏ */
  DEADTRANS(0x0397, 0xe113, 0x1f9f, 0x0000), /* Η+dasia+peri+ypo -> ᾟ */
  DEADTRANS(0x03a9, 0xe113, 0x1faf, 0x0000), /* Ω+dasia+peri+ypo -> ᾯ */
  DEADTRANS(0x0020, 0xe113, 0x0345, 0x0000), /* espaco -> forma espacadora */
  DEADTRANS(0x00a0, 0xe113, 0x0345, 0x0000), /* nbsp */
  { 0, 0, 0 }
};

static WCHAR *aKeyNamesDead[] = {
  L"\x0313" L"PSILI (branda)",
  L"\x0314" L"DASIA (aspera)",
  L"\x0301" L"OXIA (agudo)",
  L"\x0300" L"VARIA (grave)",
  L"\x0342" L"PERISPOMENI",
  L"\x0345" L"YPOGEGRAMMENI (iota subscrito)",
  L"\x0308" L"DIALYTIKA (trema)",
  L"\x0304" L"MACRON",
  L"\x0306" L"VRACHY (breve)",
  L"\xe100" L"OXIA (agudo)+PSILI (branda)",
  L"\xe101" L"VARIA (grave)+PSILI (branda)",
  L"\xe102" L"PSILI (branda)+PERISPOMENI",
  L"\xe103" L"PSILI (branda)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe104" L"OXIA (agudo)+DASIA (aspera)",
  L"\xe105" L"VARIA (grave)+DASIA (aspera)",
  L"\xe106" L"DASIA (aspera)+PERISPOMENI",
  L"\xe107" L"DASIA (aspera)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe108" L"OXIA (agudo)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe109" L"OXIA (agudo)+DIALYTIKA (trema)",
  L"\xe10a" L"VARIA (grave)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe10b" L"VARIA (grave)+DIALYTIKA (trema)",
  L"\xe10c" L"PERISPOMENI+YPOGEGRAMMENI (iota subscrito)",
  L"\xe10d" L"DIALYTIKA (trema)+PERISPOMENI",
  L"\xe10e" L"OXIA (agudo)+PSILI (branda)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe10f" L"VARIA (grave)+PSILI (branda)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe110" L"PSILI (branda)+PERISPOMENI+YPOGEGRAMMENI (iota subscrito)",
  L"\xe111" L"OXIA (agudo)+DASIA (aspera)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe112" L"VARIA (grave)+DASIA (aspera)+YPOGEGRAMMENI (iota subscrito)",
  L"\xe113" L"DASIA (aspera)+PERISPOMENI+YPOGEGRAMMENI (iota subscrito)",
  NULL
};

/* VSC -> VK (conjunto 1) */
static USHORT ausVK[] = {
  0, VK_ESCAPE, '1','2','3','4','5','6','7','8','9','0',
  VK_OEM_MINUS, VK_OEM_PLUS, VK_BACK, VK_TAB,
  'Q','W','E','R','T','Y','U','I','O','P', 0xBA /*OEM_1 acute*/, 0xDB /*OEM_4 [*/,
  VK_RETURN, VK_CONTROL,
  'A','S','D','F','G','H','J','K','L', 0xBF /*OEM_2 cedil*/, 0xDE /*OEM_7 til*/,
  0xC0 /*OEM_3 quote*/, VK_SHIFT, 0xDD /*OEM_6 ]*/,
  'Z','X','C','V','B','N','M', VK_OEM_COMMA, VK_OEM_PERIOD, 0xDC /*OEM_5 ;*/,
  VK_SHIFT | KBDEXT /*right shift... na verdade KBDEXT nao; deixar*/,
  VK_MULTIPLY | KBDMULTIVK, VK_MENU, ' ', VK_CAPITAL,
  VK_F1, VK_F2, VK_F3, VK_F4, VK_F5, VK_F6, VK_F7, VK_F8, VK_F9, VK_F10,
  VK_NUMLOCK | KBDEXT | KBDMULTIVK, VK_SCROLL | KBDMULTIVK,
  VK_HOME | KBDSPECIAL | KBDNUMPAD, VK_UP | KBDSPECIAL | KBDNUMPAD,
  VK_PRIOR | KBDSPECIAL | KBDNUMPAD, VK_SUBTRACT,
  VK_LEFT | KBDSPECIAL | KBDNUMPAD, VK_CLEAR | KBDSPECIAL | KBDNUMPAD,
  VK_RIGHT | KBDSPECIAL | KBDNUMPAD, VK_ADD,
  VK_END | KBDSPECIAL | KBDNUMPAD, VK_DOWN | KBDSPECIAL | KBDNUMPAD,
  VK_NEXT | KBDSPECIAL | KBDNUMPAD, VK_INSERT | KBDSPECIAL | KBDNUMPAD,
  VK_DELETE | KBDSPECIAL | KBDNUMPAD,
  VK_SNAPSHOT, 0, 0xE2 /*OEM_102*/, VK_F11, VK_F12, VK_CLEAR, 0, 0, 0,
  0,0,0,0,0,0,0,0,0,0,0,0, VK_F13 /*0x64*/, VK_F14, VK_F15, VK_F16, VK_F17,
  VK_F18, VK_F19, VK_F20, VK_F21, VK_F22, VK_F23, 0, 0, 0,
  0xC1 /*0x73 VK_ABNT_C1*/, 0,0,0, VK_F24, 0,0,0,0,0,
  0,0, 0xC2 /*0x7E VK_ABNT_C2*/
};

static VSC_VK aE0VscToVk[] = {
  { 0x1C, VK_RETURN | KBDEXT }, { 0x1D, VK_CONTROL | KBDEXT },
  { 0x35, VK_DIVIDE | KBDEXT }, { 0x37, VK_SNAPSHOT | KBDEXT },
  { 0x38, VK_MENU | KBDEXT },   { 0x47, VK_HOME | KBDEXT },
  { 0x48, VK_UP | KBDEXT },     { 0x49, VK_PRIOR | KBDEXT },
  { 0x4B, VK_LEFT | KBDEXT },   { 0x4D, VK_RIGHT | KBDEXT },
  { 0x4F, VK_END | KBDEXT },    { 0x50, VK_DOWN | KBDEXT },
  { 0x51, VK_NEXT | KBDEXT },   { 0x52, VK_INSERT | KBDEXT },
  { 0x53, VK_DELETE | KBDEXT }, { 0x5B, VK_LWIN | KBDEXT },
  { 0x5C, VK_RWIN | KBDEXT },   { 0x5D, VK_APPS | KBDEXT },
  { 0, 0 }
};
static VSC_VK aE1VscToVk[] = { { 0x1D, VK_PAUSE }, { 0, 0 } };

static KBDTABLES KbdTables = {
  (PMODIFIERS)&CharModifiers,
  aVkToWcharTable,
  aDeadKey,
  NULL, NULL,
  aKeyNamesDead,
  ausVK, sizeof(ausVK)/sizeof(ausVK[0]),
  aE0VscToVk, aE1VscToVk,
  MAKELONG(KLLF_ALTGR, KBD_VERSION),
  0, 0, NULL, 0, 0
};

__declspec(dllexport) PKBDTABLES KbdLayerDescriptor(VOID) { return &KbdTables; }

BOOL WINAPI DllMain(HINSTANCE h, DWORD r, LPVOID p) { (void)h;(void)r;(void)p; return TRUE; }
