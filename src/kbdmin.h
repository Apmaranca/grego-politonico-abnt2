/* kbdmin.h - subconjunto autossuficiente das estruturas de layout de teclado
 * do Windows (equivalente ao kbd.h do WDK). Estável desde o NT 4. */
#pragma once
#include <windows.h>

#define KBD_VERSION 1
#define GET_KBD_VERSION(p) (HIWORD((p)->fLocaleFlags))

/* flags em ausVK */
#define KBDEXT      ((USHORT)0x0100)
#define KBDMULTIVK  ((USHORT)0x0200)
#define KBDSPECIAL  ((USHORT)0x0400)
#define KBDNUMPAD   ((USHORT)0x0800)

#define WCH_NONE  0xF000
#define WCH_DEAD  0xF001
#define WCH_LGTR  0xF002

#define CAPLOK      0x01
#define SGCAPS      0x02
#define CAPLOKALTGR 0x04
#define KANALOK     0x08
#define GRPSELTAP   0x80

#define DKF_DEAD 0x0001

#define KLLF_ALTGR      0x0001
#define KLLF_SHIFTLOCK  0x0002

typedef struct {
    BYTE Vk;
    BYTE ModBits;
} VK_TO_BIT, *PVK_TO_BIT;

typedef struct {
    PVK_TO_BIT pVkToBit;
    WORD wMaxModBits;
    BYTE ModNumber[];
} MODIFIERS, *PMODIFIERS;

#define TYPEDEF_VK_TO_WCHARS(n) typedef struct _VK_TO_WCHARS##n { \
    BYTE VirtualKey; BYTE Attributes; WCHAR wch[n]; \
} VK_TO_WCHARS##n, *PVK_TO_WCHARS##n;

TYPEDEF_VK_TO_WCHARS(1) TYPEDEF_VK_TO_WCHARS(2) TYPEDEF_VK_TO_WCHARS(3)
TYPEDEF_VK_TO_WCHARS(4) TYPEDEF_VK_TO_WCHARS(5) TYPEDEF_VK_TO_WCHARS(6)
TYPEDEF_VK_TO_WCHARS(7) TYPEDEF_VK_TO_WCHARS(8)

typedef struct _VK_TO_WCHAR_TABLE {
    PVK_TO_WCHARS1 pVkToWchars;
    BYTE nModifications;
    BYTE cbSize;
} VK_TO_WCHAR_TABLE, *PVK_TO_WCHAR_TABLE;

typedef struct {
    DWORD dwBoth;   /* (composed<<16)|(dead<<0)? NÃO: ver abaixo */
    WCHAR wchComposed;
    USHORT uFlags;
} DEADKEY, *PDEADKEY;
/* dwBoth = MAKELONG(wchCharacter, wchDead) : LOWORD=caractere digitado, HIWORD=dead char pendente */
#define DEADTRANS(ch, hDead, comp, flags) { MAKELONG(ch, hDead), comp, flags }

typedef struct {
    BYTE vsc;
    WCHAR *pwsz;
} VSC_LPWSTR, *PVSC_LPWSTR;

typedef struct _VSC_VK {
    BYTE Vsc;
    USHORT Vk;
} VSC_VK, *PVSC_VK;

typedef struct _LIGATURE1 { BYTE VirtualKey; WORD ModificationNumber; WCHAR wch[1]; } LIGATURE1, *PLIGATURE1;

typedef struct tagKbdLayer {
    PMODIFIERS pCharModifiers;
    PVK_TO_WCHAR_TABLE pVkToWcharTable;
    PDEADKEY pDeadKey;
    PVSC_LPWSTR pKeyNames;
    PVSC_LPWSTR pKeyNamesExt;
    WCHAR **pKeyNamesDead;
    USHORT *pusVSCtoVK;
    BYTE bMaxVSCtoVK;
    PVSC_VK pVSCtoVK_E0;
    PVSC_VK pVSCtoVK_E1;
    DWORD fLocaleFlags;
    BYTE nLgMax;
    BYTE cbLgEntry;
    PLIGATURE1 pLigature;
    DWORD dwType;
    DWORD dwSubType;
} KBDTABLES, *PKBDTABLES;

#define VK_ABNT_C1 0xC1
#define VK_ABNT_C2 0xC2
#ifndef VK_OEM_1
#define VK_OEM_1 0xBA
#endif
