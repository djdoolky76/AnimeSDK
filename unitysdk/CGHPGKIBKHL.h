#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CGHPGKIBKHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14256BA0)
#define CGHPGKIBKHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14256AD0)
#define CGHPGKIBKHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14256920)
#define CGHPGKIBKHL__CTOR_OFFSET UNITYSDK_OFFSET(0x14256B90)

inline static constexpr unsigned int CGHPGKIBKHL_TypeDefinitionIndex = 70658;

class CGHPGKIBKHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HLJEFOMKPGF; // 0x18
	::FBHGBBPGIDE* DENONNCELMM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HDKKBNHMMGN; // 0x28
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x30
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x38
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* DCHOJDINEKB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHPGKIBKHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGHPGKIBKHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGHPGKIBKHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHPGKIBKHL_OOMHGIGLFKE_OFFSET))(this);
	}
};
