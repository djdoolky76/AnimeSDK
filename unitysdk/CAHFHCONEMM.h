#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define CAHFHCONEMM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14230B20)
#define CAHFHCONEMM__CTOR_OFFSET UNITYSDK_OFFSET(0x14230B70)

inline static constexpr unsigned int CAHFHCONEMM_TypeDefinitionIndex = 77321;

class CAHFHCONEMM : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHFHCONEMM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + CAHFHCONEMM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
