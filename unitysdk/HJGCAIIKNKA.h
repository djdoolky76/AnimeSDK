#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HJGCAIIKNKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11B79720)
#define HJGCAIIKNKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11B795B0)
#define HJGCAIIKNKA__CTOR_OFFSET UNITYSDK_OFFSET(0x11B79710)

inline static constexpr unsigned int HJGCAIIKNKA_TypeDefinitionIndex = 94627;

class HJGCAIIKNKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BNLFDDPHMEM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FLCCNILHLIF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JGCOPKMEBEA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FOMIIIMOKLH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AJLBDKMMPAI; // 0x38
	::UnityEngine::CanvasGroup* MHPACIPADJO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ANGIAGCIFLK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DFCOPDEONLJ; // 0x50
	::UnityEngine::RectTransform* GLAKAOLKLAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGCAIIKNKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJGCAIIKNKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJGCAIIKNKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
