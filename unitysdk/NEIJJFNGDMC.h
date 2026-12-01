#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NEIJJFNGDMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17002B90)
#define NEIJJFNGDMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17002B00)
#define NEIJJFNGDMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17002960)
#define NEIJJFNGDMC__CTOR_OFFSET UNITYSDK_OFFSET(0x17002B80)

inline static constexpr unsigned int NEIJJFNGDMC_TypeDefinitionIndex = 69734;

class NEIJJFNGDMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DEEHINDNCFB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GOPPEBKBHAL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DCKNMIBINDM; // 0x28
	::FBHGBBPGIDE* CMGJKKJLPMD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* POENMIAGMEM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEIJJFNGDMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEIJJFNGDMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEIJJFNGDMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEIJJFNGDMC_OOMHGIGLFKE_OFFSET))(this);
	}
};
