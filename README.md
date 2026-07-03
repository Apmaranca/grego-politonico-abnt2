# Grego Politônico para teclado ABNT2 — DLL nativa do Windows

Cada diacrítico tem **sempre a mesma tecla**, os sinais se **acumulam em qualquer
ordem** antes da vogal, e o resultado é sempre o caractere pré-composto correto
do bloco Greek Extended (325 transições, 29 estados internos).

## Instalação
1. Clique com o direito em `instalar.bat` → Executar como administrador.
2. Configurações → Hora e idioma → Idioma → adicione **Grego**; em Grego →
   Opções → Teclados → adicione **Grego Politônico (ABNT2)**.
3. Alterne com Win+Espaço.

## Letras (disposição nacional grega)
q=;(erotimatikó) w=ς e=ε r=ρ t=τ y=υ u=θ i=ι o=ο p=π
a=α s=σ d=δ f=φ g=γ h=η j=ξ k=κ l=λ
z=ζ x=χ c=ψ v=ω b=β n=ν m=μ — Shift dá maiúsculas; CapsLock funciona.

## Diacríticos (teclas mortas — digite ANTES da letra, em qualquer ordem)
| Tecla ABNT | Sinal |
|---|---|
| ' | ψιλή — aspiração branda ᾿ |
| " (Shift+') | δασεῖα — aspiração áspera ῾ |
| ´ | ὀξεῖα — agudo |
| ` (Shift+´) | βαρεῖα — grave |
| ~ | περισπωμένη — circunflexo |
| ^ (Shift+~) e ¨ (Shift+6) | διαλυτικά — trema |
| ç | ὑπογεγραμμένη — iota subscrito |
| [ | μακρόν — longa ᾱ |
| ] | βραχύ — breve ᾰ |

Exemplos: `" ´ ç a` → ᾅ  ·  `' ~ h` → ἦ  ·  `~ ç v` → ῷ  ·  `" r` → ῥ  ·  `¨ ´ y` → ΰ
Tecla morta + espaço → forma espaçadora do sinal (῞, ᾿, ῷ→῟ etc.).

## Letras arcaicas (AltGr; +Shift = maiúscula)
AltGr+d = ϝ Ϝ digamma · AltGr+q = ϙ Ϙ koppa arcaico · AltGr+k = ϟ Ϟ koppa numeral
AltGr+s = ϡ Ϡ sampi · AltGr+t = ϛ Ϛ stigma · AltGr+m = ϻ Ϻ san
AltGr+h = ͱ Ͱ heta · AltGr+x = ϸ Ϸ sho · AltGr+i = ϳ Ϳ yot
AltGr+p = ϖ · AltGr+b = ϐ · AltGr+f = ϕ · AltGr+8 = ʹ keraia · AltGr+9 = ͵ keraia inferior

## Pontuação grega
q = ; (ponto de interrogação grego) · Q = : · AltGr+. = · (ano teleia) · AltGr+/ = ;

## Fontes
kbdgrpo.c foi gerado por gen.py (incluído): o autômato de estados é derivado
por composição NFC do Unicode, portanto verificável e regenerável. Compilado
com MinGW-w64; kbdgrpo64.dll (System32) e kbdgrpo32.dll (SysWOW64).
