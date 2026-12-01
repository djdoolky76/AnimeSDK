#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NBFEOLEAEOF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140C4BB0)
#define NBFEOLEAEOF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x140C4AE0)
#define NBFEOLEAEOF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140C4940)
#define NBFEOLEAEOF__CTOR_OFFSET UNITYSDK_OFFSET(0x140C4BA0)

inline static constexpr unsigned int NBFEOLEAEOF_TypeDefinitionIndex = 62028;

class NBFEOLEAEOF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* HLCLNJJJAGM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30
	::UnityEngine::RectTransform* LNGAJBOIKJE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFEOLEAEOF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBFEOLEAEOF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBFEOLEAEOF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBFEOLEAEOF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
