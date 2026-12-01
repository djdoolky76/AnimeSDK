#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define PEODBHBDLJD_BCGOKNBMMKF_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1B8B5180)
#define PEODBHBDLJD_BCGOKNBMMKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B8B50E0)
#define PEODBHBDLJD_BCGOKNBMMKF_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1B8B50D0)
#define PEODBHBDLJD_BCGOKNBMMKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B8B5030)
#define PEODBHBDLJD_BCGOKNBMMKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B50C0)

inline static constexpr unsigned int PEODBHBDLJD_BCGOKNBMMKF_TypeDefinitionIndex = 65496;

class PEODBHBDLJD_BCGOKNBMMKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD_BCGOKNBMMKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_BCGOKNBMMKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD_BCGOKNBMMKF_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_BCGOKNBMMKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_BCGOKNBMMKF_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}
};
