#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NJOBBFMFEEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17026600)
#define NJOBBFMFEEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x170264D0)
#define NJOBBFMFEEA__CTOR_OFFSET UNITYSDK_OFFSET(0x170265F0)

inline static constexpr unsigned int NJOBBFMFEEA_TypeDefinitionIndex = 65911;

class NJOBBFMFEEA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ACCJEPJOOLH; // 0x18
	::UnityEngine::RectTransform* OOHJLBDCDJD; // 0x20
	::UnityEngine::RectTransform* MMAOLOCHNHN; // 0x28
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x38
	::UnityEngine::Transform* GFANNIFCJMA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOBBFMFEEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJOBBFMFEEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJOBBFMFEEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
