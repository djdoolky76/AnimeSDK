#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define POBIAIBBNCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CA99740)
#define POBIAIBBNCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CA99610)
#define POBIAIBBNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA99730)

inline static constexpr unsigned int POBIAIBBNCG_TypeDefinitionIndex = 85214;

class POBIAIBBNCG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HFBOMHMGMJK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JMHJLNADJAP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JBJONBIJJBE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGLPLJDEHNK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IDEDODIJONG; // 0x38
	::UnityEngine::RectTransform* BMDNJNBMHDF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBIAIBBNCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POBIAIBBNCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POBIAIBBNCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
