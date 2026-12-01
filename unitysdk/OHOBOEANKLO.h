#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define OHOBOEANKLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5B9490)
#define OHOBOEANKLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5B93F0)
#define OHOBOEANKLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5B9480)

inline static constexpr unsigned int OHOBOEANKLO_TypeDefinitionIndex = 91962;

class OHOBOEANKLO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AEDGEFMLGJD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOBOEANKLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHOBOEANKLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHOBOEANKLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
