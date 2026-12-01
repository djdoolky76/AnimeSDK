#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KFGCAHGCJFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C4074F0)
#define KFGCAHGCJFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C407460)
#define KFGCAHGCJFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C4072F0)
#define KFGCAHGCJFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4074E0)

inline static constexpr unsigned int KFGCAHGCJFF_TypeDefinitionIndex = 73540;

class KFGCAHGCJFF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGCAHGCJFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFGCAHGCJFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGCAHGCJFF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFGCAHGCJFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
