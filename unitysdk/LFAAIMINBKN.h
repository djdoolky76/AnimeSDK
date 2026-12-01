#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LFAAIMINBKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168F98F0)
#define LFAAIMINBKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168F9740)
#define LFAAIMINBKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168F9390)
#define LFAAIMINBKN__CTOR_OFFSET UNITYSDK_OFFSET(0x168F98E0)

inline static constexpr unsigned int LFAAIMINBKN_TypeDefinitionIndex = 60245;

class LFAAIMINBKN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PBGHKONJNLL; // 0x18
	::UnityEngine::RectTransform* HEDEOMKMHJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::UnityEngine::RectTransform* JAMPGFPEJMD; // 0x30
	::UnityEngine::GameObject* JKFOIGCIODM; // 0x38
	::UnityEngine::RectTransform* AMPGBPBLEBF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x48
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x50
	::FBHGBBPGIDE* ABJIJLEPDLE; // 0x58
	::FBHGBBPGIDE* BIJNLFODJLF; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x70
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x78
	::FBHGBBPGIDE* FIFAPPNIAOP; // 0x80
	::MoleMole::MonoGamepadModule* GDCFBJDOBAJ; // 0x88
	::FBHGBBPGIDE* JJMMBOAMIBL; // 0x90
	::UnityEngine::GameObject* HAJMMJNHIHF; // 0x98
	::JCDKDPFBJEG* CNDONDDGBCD; // 0xA0
	::JCDKDPFBJEG* NENAKEFNIAO; // 0xA8
	::ShaderAniHelp* EMLJOBGFGAG; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAAIMINBKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFAAIMINBKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFAAIMINBKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAAIMINBKN_OOMHGIGLFKE_OFFSET))(this);
	}
};
