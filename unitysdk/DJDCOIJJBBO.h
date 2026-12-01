#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define DJDCOIJJBBO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18BB0250)
#define DJDCOIJJBBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BB01D0)
#define DJDCOIJJBBO__CTOR_OFFSET UNITYSDK_OFFSET(0x18BB0290)

inline static constexpr unsigned int DJDCOIJJBBO_TypeDefinitionIndex = 87222;

class DJDCOIJJBBO : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDCOIJJBBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJDCOIJJBBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDCOIJJBBO_PBHNDPLMOKE_OFFSET))(this);
	}
};
