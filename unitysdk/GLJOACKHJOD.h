#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define GLJOACKHJOD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18888C20)
#define GLJOACKHJOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18888C70)

inline static constexpr unsigned int GLJOACKHJOD_TypeDefinitionIndex = 90900;

class GLJOACKHJOD : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJOACKHJOD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + GLJOACKHJOD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
