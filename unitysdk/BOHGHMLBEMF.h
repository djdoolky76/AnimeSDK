#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define BOHGHMLBEMF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17480F30)
#define BOHGHMLBEMF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17480E30)
#define BOHGHMLBEMF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17480B90)
#define BOHGHMLBEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x17480F20)

inline static constexpr unsigned int BOHGHMLBEMF_TypeDefinitionIndex = 47665;

class BOHGHMLBEMF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* OFAEKALBKAH; // 0x20
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x28
	::UnityEngine::UI::Extension::UITabButton* KGHNHACBOFB; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AEAILOPDBMC; // 0x48
	::UnityEngine::UI::Extension::UITabButton* HPEHKCNFHNL; // 0x50
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x60
	::UnityEngine::UI::Extension::UITabButton* CLNNOGJPKKJ; // 0x68
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x70
	::FBHGBBPGIDE* IBAGMDCOJHH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHGHMLBEMF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHGHMLBEMF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHGHMLBEMF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHGHMLBEMF_OOMHGIGLFKE_OFFSET))(this);
	}
};
