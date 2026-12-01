#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGJPCNCBCIB.h"
#include "unitysdk/GOOMGPOPDAA.h"

class ACIHDFNPODE;
class MFMJJPPCBLI;

#define DLAKIGIPCNF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FD45C20)
#define DLAKIGIPCNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD45C10)

inline static constexpr unsigned int DLAKIGIPCNF_TypeDefinitionIndex = 98384;

class DLAKIGIPCNF : public ::AGJPCNCBCIB
{
public:
	::System::Void _ctor(::GOOMGPOPDAA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GOOMGPOPDAA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DLAKIGIPCNF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::ACIHDFNPODE* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::ACIHDFNPODE*))((::PBYTE)hIl2Cpp + DLAKIGIPCNF_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
