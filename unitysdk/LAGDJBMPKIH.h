#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define LAGDJBMPKIH_BLGFLIGOBDM_OFFSET UNITYSDK_OFFSET(0x19753B10)
#define LAGDJBMPKIH_FPFHOODBMNO_OFFSET UNITYSDK_OFFSET(0x19753B70)
#define LAGDJBMPKIH__CTOR_OFFSET UNITYSDK_OFFSET(0x19753B60)

inline static constexpr unsigned int LAGDJBMPKIH_TypeDefinitionIndex = 66756;

class LAGDJBMPKIH : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGDJBMPKIH__CTOR_OFFSET))(this);
	}

	::System::Boolean BLGFLIGOBDM(::System::Boolean NDPJIHDOEBP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LAGDJBMPKIH_BLGFLIGOBDM_OFFSET))(this, NDPJIHDOEBP);
	}

	::System::Boolean FPFHOODBMNO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LAGDJBMPKIH_FPFHOODBMNO_OFFSET))(this, JHCNJMPAMGC);
	}
};
