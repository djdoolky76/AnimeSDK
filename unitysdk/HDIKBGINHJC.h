#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define HDIKBGINHJC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13CCC970)
#define HDIKBGINHJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCC9C0)

inline static constexpr unsigned int HDIKBGINHJC_TypeDefinitionIndex = 52939;

class HDIKBGINHJC : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIKBGINHJC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HDIKBGINHJC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
