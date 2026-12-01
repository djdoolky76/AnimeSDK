#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define DJHOEBFEFJO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1430BCC0)
#define DJHOEBFEFJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1430BC40)
#define DJHOEBFEFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1430BD00)

inline static constexpr unsigned int DJHOEBFEFJO_TypeDefinitionIndex = 53628;

class DJHOEBFEFJO : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHOEBFEFJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJHOEBFEFJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHOEBFEFJO_PBHNDPLMOKE_OFFSET))(this);
	}
};
