#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define PPEOBGCHGBP_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x187A4AE0)
#define PPEOBGCHGBP__CTOR_OFFSET UNITYSDK_OFFSET(0x187A4B30)

inline static constexpr unsigned int PPEOBGCHGBP_TypeDefinitionIndex = 46727;

class PPEOBGCHGBP : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEOBGCHGBP__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PPEOBGCHGBP_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
