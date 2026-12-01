#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define EEJMJKOLNHN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x16D3A180)
#define EEJMJKOLNHN__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3A1D0)

inline static constexpr unsigned int EEJMJKOLNHN_TypeDefinitionIndex = 71615;

class EEJMJKOLNHN : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJMJKOLNHN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + EEJMJKOLNHN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
