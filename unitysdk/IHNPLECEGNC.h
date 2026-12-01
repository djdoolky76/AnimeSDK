#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define IHNPLECEGNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A387F0)
#define IHNPLECEGNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A386F0)
#define IHNPLECEGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x18A387E0)

inline static constexpr unsigned int IHNPLECEGNC_TypeDefinitionIndex = 86406;

class IHNPLECEGNC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PAHMMOMNIFE; // 0x18
	::UnityEngine::RectTransform* GHLLILLPCIC; // 0x20
	::UnityEngine::RectTransform* HGEKNBHBJLE; // 0x28
	::UnityEngine::RectTransform* MFIGGEJGNLJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNPLECEGNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHNPLECEGNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHNPLECEGNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
