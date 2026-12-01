#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define JDPKMMIEOOF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15630B40)
#define JDPKMMIEOOF__CTOR_OFFSET UNITYSDK_OFFSET(0x15630B90)

inline static constexpr unsigned int JDPKMMIEOOF_TypeDefinitionIndex = 96968;

class JDPKMMIEOOF : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPKMMIEOOF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JDPKMMIEOOF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
