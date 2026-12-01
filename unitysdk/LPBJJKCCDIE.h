#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LPBJJKCCDIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E70140)
#define LPBJJKCCDIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E70070)
#define LPBJJKCCDIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E6FE10)
#define LPBJJKCCDIE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E70130)

inline static constexpr unsigned int LPBJJKCCDIE_TypeDefinitionIndex = 49639;

class LPBJJKCCDIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IGLOMLOBFGK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CKOEOPPDPGA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ENGKBMICJBE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MCPNKOELDDJ; // 0x38
	::MonoUITableScrollV2* MEJNDINNAAG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HLMNKMGJGOL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CIFPOIHKKOA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OHJLIHEHJHG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MCGEAMAEICN; // 0x68
	::FBHGBBPGIDE* ANJKKNELAIE; // 0x70
	::MonoUITableScrollV2* MPMLCBHAIDH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBJJKCCDIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPBJJKCCDIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LPBJJKCCDIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBJJKCCDIE_OOMHGIGLFKE_OFFSET))(this);
	}
};
