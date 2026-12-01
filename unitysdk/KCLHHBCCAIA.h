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

#define KCLHHBCCAIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C98ADD0)
#define KCLHHBCCAIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C98AC70)
#define KCLHHBCCAIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C98A940)
#define KCLHHBCCAIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C98ADC0)

inline static constexpr unsigned int KCLHHBCCAIA_TypeDefinitionIndex = 81919;

class KCLHHBCCAIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x18
	::ShaderAniHelp* EMLJOBGFGAG; // 0x20
	::MoleMole::MonoGamepadModule* GDCFBJDOBAJ; // 0x28
	::FBHGBBPGIDE* FIFAPPNIAOP; // 0x30
	::EBCLJGKEICM* PBGHKONJNLL; // 0x38
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x40
	::UnityEngine::GameObject* HAJMMJNHIHF; // 0x48
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x50
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x60
	::UnityEngine::RectTransform* HEDEOMKMHJP; // 0x68
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x70
	::FBHGBBPGIDE* JJMMBOAMIBL; // 0x78
	::JCDKDPFBJEG* CNDONDDGBCD; // 0x80
	::UnityEngine::GameObject* JKFOIGCIODM; // 0x88
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLHHBCCAIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCLHHBCCAIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCLHHBCCAIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCLHHBCCAIA_OOMHGIGLFKE_OFFSET))(this);
	}
};
