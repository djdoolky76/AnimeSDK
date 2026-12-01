#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LKJPIIDIJOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F50DD0)
#define LKJPIIDIJOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F50C60)
#define LKJPIIDIJOM__CTOR_OFFSET UNITYSDK_OFFSET(0x13F50DC0)

inline static constexpr unsigned int LKJPIIDIJOM_TypeDefinitionIndex = 49509;

class LKJPIIDIJOM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJLBDKMMPAI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ANGIAGCIFLK; // 0x20
	::UnityEngine::CanvasGroup* MHPACIPADJO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FLCCNILHLIF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BNLFDDPHMEM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FOMIIIMOKLH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DFCOPDEONLJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JGCOPKMEBEA; // 0x50
	::UnityEngine::RectTransform* GLAKAOLKLAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKJPIIDIJOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKJPIIDIJOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKJPIIDIJOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
