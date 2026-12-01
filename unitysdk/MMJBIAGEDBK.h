#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MMJBIAGEDBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16BBAE80)
#define MMJBIAGEDBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16BBAD70)
#define MMJBIAGEDBK__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBAE70)

inline static constexpr unsigned int MMJBIAGEDBK_TypeDefinitionIndex = 72293;

class MMJBIAGEDBK : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OHFFAHADNGK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x28
	::UnityEngine::RectTransform* MODLPJNJFNL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ALFOFGLCLLN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJBIAGEDBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMJBIAGEDBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMJBIAGEDBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
