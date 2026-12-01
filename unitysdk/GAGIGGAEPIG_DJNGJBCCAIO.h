#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPLPGMJBBFB;
class GAGIGGAEPIG;

#define GAGIGGAEPIG_DJNGJBCCAIO_AHLJLPMKOHD_OFFSET UNITYSDK_OFFSET(0x12D73D30)
#define GAGIGGAEPIG_DJNGJBCCAIO__CTOR_OFFSET UNITYSDK_OFFSET(0x12D73D20)

inline static constexpr unsigned int GAGIGGAEPIG_DJNGJBCCAIO_TypeDefinitionIndex = 49586;

class GAGIGGAEPIG_DJNGJBCCAIO : public ::System::Object
{
public:
	::GAGIGGAEPIG* FNBOEMNMCMG; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAGIGGAEPIG_DJNGJBCCAIO__CTOR_OFFSET))(this);
	}

	::System::Boolean AHLJLPMKOHD(::EPLPGMJBBFB* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPLPGMJBBFB*))((::PBYTE)hIl2Cpp + GAGIGGAEPIG_DJNGJBCCAIO_AHLJLPMKOHD_OFFSET))(this, PHHDCIKMJBO);
	}
};
