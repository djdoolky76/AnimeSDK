#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ENGGIIKENJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1719E180)
#define ENGGIIKENJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1719E0D0)
#define ENGGIIKENJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1719DF10)
#define ENGGIIKENJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1719E170)

inline static constexpr unsigned int ENGGIIKENJJ_TypeDefinitionIndex = 76817;

class ENGGIIKENJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::RectTransform* HGDDIJHHKCO; // 0x28
	::UnityEngine::RectTransform* IOCGNGCKHJN; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGGIIKENJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENGGIIKENJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENGGIIKENJJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENGGIIKENJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
