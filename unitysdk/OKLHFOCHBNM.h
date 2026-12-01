#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OKLHFOCHBNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14155430)
#define OKLHFOCHBNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14155360)
#define OKLHFOCHBNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14155090)
#define OKLHFOCHBNM__CTOR_OFFSET UNITYSDK_OFFSET(0x14155420)

inline static constexpr unsigned int OKLHFOCHBNM_TypeDefinitionIndex = 48525;

class OKLHFOCHBNM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ENGKBMICJBE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HLMNKMGJGOL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CIFPOIHKKOA; // 0x28
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OHJLIHEHJHG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MCGEAMAEICN; // 0x48
	::UnityEngine::GameObject* GJBNEEJLMMM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MCPNKOELDDJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IGLOMLOBFGK; // 0x60
	::UnityEngine::GameObject* JKGGKKEMGHK; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x70
	::MonoUITableScrollV2* MPMLCBHAIDH; // 0x78
	::UnityEngine::GameObject* BMMNNHHKDOC; // 0x80
	::MonoUITableScrollV2* MEJNDINNAAG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* CKOEOPPDPGA; // 0x90
	::FBHGBBPGIDE* ANJKKNELAIE; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLHFOCHBNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKLHFOCHBNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLHFOCHBNM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKLHFOCHBNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
