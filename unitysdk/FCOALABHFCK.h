#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define FCOALABHFCK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1732F080)
#define FCOALABHFCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1732F000)
#define FCOALABHFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1732F0C0)

inline static constexpr unsigned int FCOALABHFCK_TypeDefinitionIndex = 76827;

class FCOALABHFCK : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCOALABHFCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCOALABHFCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCOALABHFCK_PBHNDPLMOKE_OFFSET))(this);
	}
};
