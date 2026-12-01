#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PHKJJAMFIEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF1D520)
#define PHKJJAMFIEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CF1D420)
#define PHKJJAMFIEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF1D170)
#define PHKJJAMFIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF1D510)

inline static constexpr unsigned int PHKJJAMFIEO_TypeDefinitionIndex = 90349;

class PHKJJAMFIEO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CNDONDDGBCD; // 0x18
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x20
	::MoleMole::MonoGamepadModule* GDCFBJDOBAJ; // 0x28
	::FBHGBBPGIDE* FIFAPPNIAOP; // 0x30
	::FBHGBBPGIDE* JJMMBOAMIBL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x40
	::UnityEngine::GameObject* JKFOIGCIODM; // 0x48
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x50
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x58
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x60
	::EBCLJGKEICM* PBGHKONJNLL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKJJAMFIEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHKJJAMFIEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHKJJAMFIEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKJJAMFIEO_OOMHGIGLFKE_OFFSET))(this);
	}
};
