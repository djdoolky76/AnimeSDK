#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PIFJEAHJCCF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16601590)
#define PIFJEAHJCCF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166014F0)
#define PIFJEAHJCCF__CTOR_OFFSET UNITYSDK_OFFSET(0x16601580)

inline static constexpr unsigned int PIFJEAHJCCF_TypeDefinitionIndex = 42247;

class PIFJEAHJCCF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFJEAHJCCF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIFJEAHJCCF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIFJEAHJCCF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
