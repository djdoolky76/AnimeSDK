#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDEAMIFPEFM.h"
#include "unitysdk/ELMFMFPGNAP.h"

class MFMJJPPCBLI;

#define JJBOHDDDBFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14963F00)

inline static constexpr unsigned int JJBOHDDDBFF_TypeDefinitionIndex = 12174;

class JJBOHDDDBFF : public ::EDEAMIFPEFM
{
public:
	::System::Void _ctor(::ELMFMFPGNAP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ELMFMFPGNAP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JJBOHDDDBFF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
