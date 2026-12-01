#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define MJHPDGIAGNG_CFCFAEDMHCL_OFFSET UNITYSDK_OFFSET(0x123173F0)
#define MJHPDGIAGNG_MPOMEGNOLCG_OFFSET UNITYSDK_OFFSET(0x12317450)
#define MJHPDGIAGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x12317440)

inline static constexpr unsigned int MJHPDGIAGNG_TypeDefinitionIndex = 78510;

class MJHPDGIAGNG : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHPDGIAGNG__CTOR_OFFSET))(this);
	}

	::System::Boolean CFCFAEDMHCL(::System::Boolean KGIPCJIIEPO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJHPDGIAGNG_CFCFAEDMHCL_OFFSET))(this, KGIPCJIIEPO);
	}

	::System::Boolean MPOMEGNOLCG(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJHPDGIAGNG_MPOMEGNOLCG_OFFSET))(this, JHCNJMPAMGC);
	}
};
