#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IACGMPGMBGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C56110)
#define IACGMPGMBGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C55FD0)
#define IACGMPGMBGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C55D30)
#define IACGMPGMBGM__CTOR_OFFSET UNITYSDK_OFFSET(0x13C56100)

inline static constexpr unsigned int IACGMPGMBGM_TypeDefinitionIndex = 47351;

class IACGMPGMBGM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::MoleMole::MonoGamepadModule* GDCFBJDOBAJ; // 0x28
	::FBHGBBPGIDE* AMPGBPBLEBF; // 0x30
	::JCDKDPFBJEG* CNDONDDGBCD; // 0x38
	::FBHGBBPGIDE* FIFAPPNIAOP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x48
	::FBHGBBPGIDE* JAMPGFPEJMD; // 0x50
	::FBHGBBPGIDE* JJMMBOAMIBL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x60
	::UnityEngine::RectTransform* JKFOIGCIODM; // 0x68
	::ShaderAniHelp* EMLJOBGFGAG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACGMPGMBGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IACGMPGMBGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACGMPGMBGM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IACGMPGMBGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
