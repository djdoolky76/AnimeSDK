#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GKDFGJCNECK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x197EC080)
#define GKDFGJCNECK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x197EBFB0)
#define GKDFGJCNECK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x197EBE10)
#define GKDFGJCNECK__CTOR_OFFSET UNITYSDK_OFFSET(0x197EC070)

inline static constexpr unsigned int GKDFGJCNECK_TypeDefinitionIndex = 79102;

class GKDFGJCNECK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MCBFAAJNICJ; // 0x18
	::FBHGBBPGIDE* MFIGGEJGNLJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OBAOGOKPBIH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HFKMCBBLNCL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CENIOIJNIJN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDFGJCNECK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKDFGJCNECK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDFGJCNECK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKDFGJCNECK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
