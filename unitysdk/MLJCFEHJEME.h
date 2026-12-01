#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define MLJCFEHJEME_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14917CF0)
#define MLJCFEHJEME__CTOR_OFFSET UNITYSDK_OFFSET(0x14917D40)

inline static constexpr unsigned int MLJCFEHJEME_TypeDefinitionIndex = 70465;

class MLJCFEHJEME : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLJCFEHJEME__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + MLJCFEHJEME_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
