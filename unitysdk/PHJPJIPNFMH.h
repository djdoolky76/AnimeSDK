#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define PHJPJIPNFMH_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1C19CA30)
#define PHJPJIPNFMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C19CA80)

inline static constexpr unsigned int PHJPJIPNFMH_TypeDefinitionIndex = 68755;

class PHJPJIPNFMH : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJPJIPNFMH__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PHJPJIPNFMH_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
