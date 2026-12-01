#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DGNLBOFHKMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A13C70)
#define DGNLBOFHKMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A13BD0)
#define DGNLBOFHKMD__CTOR_OFFSET UNITYSDK_OFFSET(0x19A13C60)

inline static constexpr unsigned int DGNLBOFHKMD_TypeDefinitionIndex = 50624;

class DGNLBOFHKMD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNLBOFHKMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGNLBOFHKMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGNLBOFHKMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
