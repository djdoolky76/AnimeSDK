#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define DPECCHMMOGL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x16D2CA30)
#define DPECCHMMOGL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D2CA80)

inline static constexpr unsigned int DPECCHMMOGL_TypeDefinitionIndex = 40383;

class DPECCHMMOGL : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPECCHMMOGL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DPECCHMMOGL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
