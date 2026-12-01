#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define HLPCCAOHLEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A03570)
#define HLPCCAOHLEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A034E0)
#define HLPCCAOHLEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A03340)
#define HLPCCAOHLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A03560)

inline static constexpr unsigned int HLPCCAOHLEN_TypeDefinitionIndex = 84257;

class HLPCCAOHLEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPDDJMGFEGB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x30
	::UnityEngine::RectTransform* HFHIOADEGHA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCCAOHLEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLPCCAOHLEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLPCCAOHLEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPCCAOHLEN_OOMHGIGLFKE_OFFSET))(this);
	}
};
