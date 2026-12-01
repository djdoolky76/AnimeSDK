#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDCIABHGLOL.h"
#include "unitysdk/JGEOCMFMMMC.h"

class MFMJJPPCBLI;

#define GLPCALBAEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x158A14B0)

inline static constexpr unsigned int GLPCALBAEMF_TypeDefinitionIndex = 11498;

class GLPCALBAEMF : public ::EDCIABHGLOL
{
public:
	::System::Void _ctor(::JGEOCMFMMMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JGEOCMFMMMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GLPCALBAEMF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
