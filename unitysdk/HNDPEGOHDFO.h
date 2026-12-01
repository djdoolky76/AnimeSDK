#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define HNDPEGOHDFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178DD4A0)
#define HNDPEGOHDFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178DD3A0)
#define HNDPEGOHDFO__CTOR_OFFSET UNITYSDK_OFFSET(0x178DD490)

inline static constexpr unsigned int HNDPEGOHDFO_TypeDefinitionIndex = 93472;

class HNDPEGOHDFO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LLPEDIHPIFK; // 0x18
	::UnityEngine::RectTransform* MHNJOBGNNJD; // 0x20
	::UnityEngine::Transform* HBHOGKPIEJF; // 0x28
	::UnityEngine::RectTransform* BFBIONGCGOM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDPEGOHDFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNDPEGOHDFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNDPEGOHDFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
