#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PAKKKAHOMJL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x130FDD70)
#define PAKKKAHOMJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x130FDCF0)
#define PAKKKAHOMJL__CTOR_OFFSET UNITYSDK_OFFSET(0x130FDDB0)

inline static constexpr unsigned int PAKKKAHOMJL_TypeDefinitionIndex = 76773;

class PAKKKAHOMJL : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKKKAHOMJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAKKKAHOMJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAKKKAHOMJL_PBHNDPLMOKE_OFFSET))(this);
	}
};
