#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define BFFANIFFOAG_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x16A60FC0)
#define BFFANIFFOAG__CTOR_OFFSET UNITYSDK_OFFSET(0x16A610A0)

inline static constexpr unsigned int BFFANIFFOAG_TypeDefinitionIndex = 66795;

class BFFANIFFOAG : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFFANIFFOAG__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BFFANIFFOAG_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
