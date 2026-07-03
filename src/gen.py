#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Gera kbdgrpo.c — layout ABNT2 -> grego politônico com dead keys encadeadas."""
import unicodedata as ud
from itertools import combinations

# ---- diacríticos (combinantes) -------------------------------------------
M = {
    'psili':   0x0313,  # ψιλή  (branda)      tecla '
    'dasia':   0x0314,  # δασεῖα (áspera)     tecla "
    'oxia':    0x0301,  # ὀξεῖα (agudo)       tecla ´
    'varia':   0x0300,  # βαρεῖα (grave)      tecla `
    'peri':    0x0342,  # περισπωμένη         tecla ~
    'ypo':     0x0345,  # ὑπογεγραμμένη       tecla ç
    'dial':    0x0308,  # διαλυτικά           tecla ^ (e ¨)
    'macron':  0x0304,  # μακρόν              tecla [
    'vrachy':  0x0306,  # βραχύ               tecla ]
}
MARKS = list(M.values())
BASES = list('αεηιουωρΑΕΗΙΟΥΩΡ')

ORDER = [0x0308, 0x0313, 0x0314, 0x0304, 0x0306, 0x0300, 0x0301, 0x0342, 0x0345]
def compose(base, marks):
    seq = ''.join(chr(m) for m in sorted(marks, key=ORDER.index))
    s = ud.normalize('NFC', base + seq)
    return s if len(s) == 1 else None

# estados válidos = subconjuntos que compõem com >=1 base
valid_states = []
for r in range(1, 4):
    for c in combinations(MARKS, r):
        fs = frozenset(c)
        if any(compose(b, fs) for b in BASES):
            valid_states.append(fs)

# dead char de cada estado
deadchar = {}
pua = 0xE100
for fs in valid_states:
    if len(fs) == 1:
        deadchar[fs] = next(iter(fs))
    else:
        deadchar[fs] = pua; pua += 1

# clones espaçadores (para estado + espaço)
spacing = {}
for cp in list(range(0x1FBD, 0x1FFF)) + [0x00A8, 0x00B4, 0x0060, 0x02D8, 0x00AF, 0x0385, 0x1FC1, 0x0387]:
    try: ch = chr(cp)
    except ValueError: continue
    d = ud.decomposition(ch)
    if d.startswith('<compat> 0020 ') or d.startswith('0020 '):
        parts = [int(x, 16) for x in d.replace('<compat>', '').split()]
        marks_of = frozenset(ud.normalize('NFD', ch)[1:].encode('utf-16-be')) # placeholder
    # método robusto: NFD do char, se começa com espaço
    nfd = ud.normalize('NFD', ch)
    if nfd and nfd[0] == ' ' and len(nfd) > 1:
        fs = frozenset(ord(x) for x in nfd[1:])
        spacing.setdefault(fs, cp)

def spacing_for(fs):
    if fs in spacing: return spacing[fs]
    return sorted(fs)[-1]  # fallback: marca combinante

# ---- transições e finais ---------------------------------------------------
dead_entries = []  # (ch, pending_dead, composed, flags, comment)
for fs in valid_states:
    d = deadchar[fs]
    for b in BASES:
        c = compose(b, fs)
        if c:
            dead_entries.append((ord(b), d, ord(c), 0, f"{b}+{'+'.join(k for k,v in M.items() if v in fs)} -> {c}"))
    for name, m in M.items():
        if m in fs: continue
        fs2 = fs | {m}
        if fs2 in deadchar:
            dead_entries.append((m, d, deadchar[fs2], 1, f"encadeia +{name}"))
    dead_entries.append((0x20, d, spacing_for(fs), 0, "espaco -> forma espacadora"))
    dead_entries.append((0xA0, d, spacing_for(fs), 0, "nbsp"))

# ---- tabela de teclas ------------------------------------------------------
# colunas: none, shift, ctrl, altgr, shift+altgr
DEAD = 'DEAD'
def g(c): return ord(c)
L = {  # letras: layout nacional grego
 'Q': (0x037E, 0x0387, None, 0x03D9, 0x03D8),   # ; erotimatiko / · ano teleia / koppa arcaico
 'W': (g('ς'), g('ς'), None, None, None),
 'E': (g('ε'), g('Ε'), None, None, None),
 'R': (g('ρ'), g('Ρ'), None, None, None),
 'T': (g('τ'), g('Τ'), None, 0x03DB, 0x03DA),   # stigma ϛ Ϛ
 'Y': (g('υ'), g('Υ'), None, None, None),
 'U': (g('θ'), g('Θ'), None, None, None),
 'I': (g('ι'), g('Ι'), None, 0x03F3, 0x037F),   # yot ϳ Ϳ
 'O': (g('ο'), g('Ο'), None, None, None),
 'P': (g('π'), g('Π'), None, 0x03D6, None),     # pi arcaico ϖ
 'A': (g('α'), g('Α'), None, None, None),
 'S': (g('σ'), g('Σ'), None, 0x03E1, 0x03E0),   # sampi ϡ Ϡ
 'D': (g('δ'), g('Δ'), None, 0x03DD, 0x03DC),   # digamma ϝ Ϝ
 'F': (g('φ'), g('Φ'), None, 0x03D5, None),     # phi reto ϕ
 'G': (g('γ'), g('Γ'), None, None, None),
 'H': (g('η'), g('Η'), None, 0x0371, 0x0370),   # heta ͱ Ͱ
 'J': (g('ξ'), g('Ξ'), None, None, None),
 'K': (g('κ'), g('Κ'), None, 0x03DF, 0x03DE),   # koppa numeral ϟ Ϟ
 'L': (g('λ'), g('Λ'), None, None, None),
 'Z': (g('ζ'), g('Ζ'), None, None, None),
 'X': (g('χ'), g('Χ'), None, 0x03F8, 0x03F7),   # sho ϸ Ϸ
 'C': (g('ψ'), g('Ψ'), None, None, None),
 'V': (g('ω'), g('Ω'), None, None, None),
 'B': (g('β'), g('Β'), None, 0x03D0, None),     # beta curvo ϐ
 'N': (g('ν'), g('Ν'), None, None, None),
 'M': (g('μ'), g('Μ'), None, 0x03FB, 0x03FA),   # san ϻ Ϻ
}
DIG = {
 '1': (g('1'), g('!'), None, None, None),
 '2': (g('2'), g('@'), None, None, None),
 '3': (g('3'), g('#'), None, None, None),
 '4': (g('4'), g('$'), None, None, None),
 '5': (g('5'), g('%'), None, None, None),
 '6': (g('6'), ('D', M['dial']), None, None, None),   # ¨ trema morto (posição ABNT)
 '7': (g('7'), g('&'), None, None, None),
 '8': (g('8'), g('*'), None, 0x0374, None),           # keraia ʹ
 '9': (g('9'), g('('), None, 0x0375, None),           # keraia inferior ͵
 '0': (g('0'), g(')'), None, None, None),
}
# VK, sc, colunas — OEM/ABNT
OEM = [
 # nome        VK          sc    none                shift               ctrl  altgr  s+altgr
 ('QUOTE',    'VK_OEM_3', 0x29, ('D', M['psili']),  ('D', M['dasia']),  None, g("'"), g('"')),
 ('MINUS',    'VK_OEM_MINUS',0x0C, g('-'), g('_'), None, None, None),
 ('EQUALS',   'VK_OEM_PLUS', 0x0D, g('='), g('+'), None, None, None),
 ('ACUTE',    'VK_OEM_1', 0x1A, ('D', M['oxia']),   ('D', M['varia']),  None, 0x00B4, 0x0060),
 ('LBRACKET', 'VK_OEM_4', 0x1B, ('D', M['macron']), g('{'),             None, g('['), None),
 ('CCEDIL',   'VK_OEM_2', 0x27, ('D', M['ypo']),    ('D', M['ypo']),    None, g('ç'), g('Ç')),
 ('TILDE',    'VK_OEM_7', 0x28, ('D', M['peri']),   ('D', M['dial']),   None, g('~'), g('^')),
 ('RBRACKET', 'VK_OEM_6', 0x2B, ('D', M['vrachy']), g('}'),             None, g(']'), None),
 ('COMMA',    'VK_OEM_COMMA', 0x33, g(','), g('<'), None, None, None),
 ('PERIOD',   'VK_OEM_PERIOD',0x34, g('.'), g('>'), None, 0x0387, None),  # AltGr+. = ano teleia
 ('SEMI',     'VK_OEM_5', 0x35, g(';'), g(':'), None, None, None),
 ('BSLASH',   'VK_OEM_102',0x56, g('\\'), g('|'), None, None, None),
 ('ABNTC1',   'VK_ABNT_C1',0x73, g('/'), g('?'), None, 0x037E, None),     # AltGr+/ = ; grego
]
VKNUM = {'VK_OEM_1':0xBA,'VK_OEM_PLUS':0xBB,'VK_OEM_COMMA':0xBC,'VK_OEM_MINUS':0xBD,
 'VK_OEM_PERIOD':0xBE,'VK_OEM_2':0xBF,'VK_OEM_3':0xC0,'VK_OEM_4':0xDB,'VK_OEM_5':0xDC,
 'VK_OEM_6':0xDD,'VK_OEM_7':0xDE,'VK_OEM_8':0xDF,'VK_OEM_102':0xE2,'VK_ABNT_C1':0xC1,'VK_ABNT_C2':0xC2}

def wch(v):
    if v is None: return 'WCH_NONE', None
    if isinstance(v, tuple) and v[0] == 'D': return 'WCH_DEAD', v[1]
    return f'0x{v:04x}', None

rows5 = []  # (vk_expr, attrs, cols5)
def add5(vk_expr, attrs, cols):
    rows5.append((vk_expr, attrs, cols))

for k, cols in L.items():
    add5(f"'{k}'", 'CAPLOK', cols)
for k, cols in DIG.items():
    add5(f"'{k}'", '0', cols)
for name, vk, sc, *cols in OEM:
    add5(f'0x{VKNUM[vk]:02x} /*{vk} {name}*/', '0', tuple(cols))
add5('VK_SPACE', '0', (0x20, 0x20, 0x20, None, None))
add5('VK_DECIMAL', '0', (g(','), g(','), None, None, None))

# emitir C ------------------------------------------------------------------
def emit_rows5():
    out = []
    for vk, attrs, cols in rows5:
        cvals, dvals, has_dead = [], [], False
        for c in cols:
            s, d = wch(c)
            cvals.append(s); dvals.append(f'0x{d:04x}' if d else 'WCH_NONE')
            if d: has_dead = True
        out.append(f'  {{ {vk:34s}, {attrs}, {{ {", ".join(cvals)} }} }},')
        if has_dead:
            out.append(f'  {{ 0xff /*dead*/                       , 0, {{ {", ".join(dvals)} }} }},')
    return '\n'.join(out)

dead_c = '\n'.join(
    f'  DEADTRANS(0x{ch:04x}, 0x{pd:04x}, 0x{cp:04x}, 0x{fl:04x}), /* {cm} */'
    for ch, pd, cp, fl, cm in dead_entries)

deadnames = []
NAME = {M['psili']:'PSILI (branda)', M['dasia']:'DASIA (aspera)', M['oxia']:'OXIA (agudo)',
 M['varia']:'VARIA (grave)', M['peri']:'PERISPOMENI', M['ypo']:'YPOGEGRAMMENI (iota subscrito)',
 M['dial']:'DIALYTIKA (trema)', M['macron']:'MACRON', M['vrachy']:'VRACHY (breve)'}
for fs in valid_states:
    d = deadchar[fs]
    nm = '+'.join(NAME.get(m, hex(m)) for m in sorted(fs))
    deadnames.append(f'  L"\\x{d:04x}" L"{nm}",')

c_src = f'''/* kbdgrpo.c — Grego politonico (ABNT2), gerado automaticamente */
#include "kbdmin.h"

#define SHFT_INVALID 0x0F

static VK_TO_BIT aVkToBits[] = {{
  {{ VK_SHIFT,   1 }}, {{ VK_CONTROL, 2 }}, {{ VK_MENU, 4 }}, {{ 0, 0 }}
}};

static struct {{ PVK_TO_BIT p; WORD max; BYTE mod[8]; }} CharModifiers =
  {{ aVkToBits, 7, {{ 0, 1, 2, SHFT_INVALID, SHFT_INVALID, SHFT_INVALID, 3, 4 }} }};

static VK_TO_WCHARS5 aVkToWch5[] = {{
{emit_rows5()}
  {{ 0, 0, {{ 0,0,0,0,0 }} }}
}};

static VK_TO_WCHARS3 aVkToWch3[] = {{
  {{ VK_BACK,   0, {{ 0x0008, 0x0008, 0x007f }} }},
  {{ VK_TAB,    0, {{ 0x0009, 0x0009, WCH_NONE }} }},
  {{ VK_RETURN, 0, {{ 0x000d, 0x000d, 0x000a }} }},
  {{ VK_ESCAPE, 0, {{ 0x001b, 0x001b, 0x001b }} }},
  {{ VK_CANCEL, 0, {{ 0x0003, 0x0003, 0x0003 }} }},
  {{ 0, 0, {{ 0,0,0 }} }}
}};

static VK_TO_WCHARS1 aVkToWch1[] = {{
  {{ VK_NUMPAD0, 0, {{ '0' }} }}, {{ VK_NUMPAD1, 0, {{ '1' }} }},
  {{ VK_NUMPAD2, 0, {{ '2' }} }}, {{ VK_NUMPAD3, 0, {{ '3' }} }},
  {{ VK_NUMPAD4, 0, {{ '4' }} }}, {{ VK_NUMPAD5, 0, {{ '5' }} }},
  {{ VK_NUMPAD6, 0, {{ '6' }} }}, {{ VK_NUMPAD7, 0, {{ '7' }} }},
  {{ VK_NUMPAD8, 0, {{ '8' }} }}, {{ VK_NUMPAD9, 0, {{ '9' }} }},
  {{ VK_MULTIPLY,0, {{ '*' }} }}, {{ VK_ADD,     0, {{ '+' }} }},
  {{ VK_SUBTRACT,0, {{ '-' }} }}, {{ VK_DIVIDE,  0, {{ '/' }} }},
  {{ 0, 0, {{ 0 }} }}
}};

static VK_TO_WCHAR_TABLE aVkToWcharTable[] = {{
  {{ (PVK_TO_WCHARS1)aVkToWch5, 5, sizeof(aVkToWch5[0]) }},
  {{ (PVK_TO_WCHARS1)aVkToWch3, 3, sizeof(aVkToWch3[0]) }},
  {{ (PVK_TO_WCHARS1)aVkToWch1, 1, sizeof(aVkToWch1[0]) }},
  {{ NULL, 0, 0 }}
}};

static DEADKEY aDeadKey[] = {{
{dead_c}
  {{ 0, 0, 0 }}
}};

static WCHAR *aKeyNamesDead[] = {{
{chr(10).join(deadnames)}
  NULL
}};

/* VSC -> VK (conjunto 1) */
static USHORT ausVK[] = {{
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
}};

static VSC_VK aE0VscToVk[] = {{
  {{ 0x1C, VK_RETURN | KBDEXT }}, {{ 0x1D, VK_CONTROL | KBDEXT }},
  {{ 0x35, VK_DIVIDE | KBDEXT }}, {{ 0x37, VK_SNAPSHOT | KBDEXT }},
  {{ 0x38, VK_MENU | KBDEXT }},   {{ 0x47, VK_HOME | KBDEXT }},
  {{ 0x48, VK_UP | KBDEXT }},     {{ 0x49, VK_PRIOR | KBDEXT }},
  {{ 0x4B, VK_LEFT | KBDEXT }},   {{ 0x4D, VK_RIGHT | KBDEXT }},
  {{ 0x4F, VK_END | KBDEXT }},    {{ 0x50, VK_DOWN | KBDEXT }},
  {{ 0x51, VK_NEXT | KBDEXT }},   {{ 0x52, VK_INSERT | KBDEXT }},
  {{ 0x53, VK_DELETE | KBDEXT }}, {{ 0x5B, VK_LWIN | KBDEXT }},
  {{ 0x5C, VK_RWIN | KBDEXT }},   {{ 0x5D, VK_APPS | KBDEXT }},
  {{ 0, 0 }}
}};
static VSC_VK aE1VscToVk[] = {{ {{ 0x1D, VK_PAUSE }}, {{ 0, 0 }} }};

static KBDTABLES KbdTables = {{
  (PMODIFIERS)&CharModifiers,
  aVkToWcharTable,
  aDeadKey,
  NULL, NULL,
  aKeyNamesDead,
  ausVK, sizeof(ausVK)/sizeof(ausVK[0]),
  aE0VscToVk, aE1VscToVk,
  MAKELONG(KLLF_ALTGR, KBD_VERSION),
  0, 0, NULL, 0, 0
}};

__declspec(dllexport) PKBDTABLES KbdLayerDescriptor(VOID) {{ return &KbdTables; }}

BOOL WINAPI DllMain(HINSTANCE h, DWORD r, LPVOID p) {{ (void)h;(void)r;(void)p; return TRUE; }}
'''
open('kbdgrpo.c', 'w', encoding='utf-8').write(c_src)
print(f"estados: {len(valid_states)}  entradas DEADKEY: {len(dead_entries)}")
