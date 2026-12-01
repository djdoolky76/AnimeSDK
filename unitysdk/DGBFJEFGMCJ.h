#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define DGBFJEFGMCJ_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19A10DE0)
#define DGBFJEFGMCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19A10E30)

inline static constexpr unsigned int DGBFJEFGMCJ_TypeDefinitionIndex = 43184;

class DGBFJEFGMCJ : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBFJEFGMCJ__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DGBFJEFGMCJ_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
