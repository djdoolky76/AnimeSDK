#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define HGFNKMJOPLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173DF160)
#define HGFNKMJOPLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173DF0A0)
#define HGFNKMJOPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x173DF150)

inline static constexpr unsigned int HGFNKMJOPLM_TypeDefinitionIndex = 62105;

class HGFNKMJOPLM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFNKMJOPLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGFNKMJOPLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGFNKMJOPLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
