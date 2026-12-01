#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define HENJNFFAHIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BC7C80)
#define HENJNFFAHIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BC7BE0)
#define HENJNFFAHIK__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC7C70)

inline static constexpr unsigned int HENJNFFAHIK_TypeDefinitionIndex = 49319;

class HENJNFFAHIK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CLIHHHPKFGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HENJNFFAHIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HENJNFFAHIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HENJNFFAHIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
