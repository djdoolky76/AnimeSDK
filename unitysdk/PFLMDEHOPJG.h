#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PFLMDEHOPJG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18773550)
#define PFLMDEHOPJG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18773470)
#define PFLMDEHOPJG__CTOR_OFFSET UNITYSDK_OFFSET(0x18773540)

inline static constexpr unsigned int PFLMDEHOPJG_TypeDefinitionIndex = 52709;

class PFLMDEHOPJG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JMPLBGFCBBC; // 0x18
	::UnityEngine::RectTransform* LGHBEBMHFMP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLMDEHOPJG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFLMDEHOPJG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFLMDEHOPJG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
