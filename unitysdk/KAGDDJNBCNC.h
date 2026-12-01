#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define KAGDDJNBCNC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15834CE0)
#define KAGDDJNBCNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15834C60)
#define KAGDDJNBCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x15834D20)

inline static constexpr unsigned int KAGDDJNBCNC_TypeDefinitionIndex = 45638;

class KAGDDJNBCNC : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGDDJNBCNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAGDDJNBCNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAGDDJNBCNC_PBHNDPLMOKE_OFFSET))(this);
	}
};
