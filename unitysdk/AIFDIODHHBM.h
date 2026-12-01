#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define AIFDIODHHBM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18D89E50)
#define AIFDIODHHBM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D89EA0)

inline static constexpr unsigned int AIFDIODHHBM_TypeDefinitionIndex = 74693;

class AIFDIODHHBM : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFDIODHHBM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + AIFDIODHHBM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
