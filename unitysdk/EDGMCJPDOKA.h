#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFKCCJACMCK.h"
#include "unitysdk/System/Object.h"

class DCHIIEKEPDG;

#define EDGMCJPDOKA_ADHNELEEOKB_OFFSET UNITYSDK_OFFSET(0x17CDF380)
#define EDGMCJPDOKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17CDF370)

inline static constexpr unsigned int EDGMCJPDOKA_TypeDefinitionIndex = 90556;

class EDGMCJPDOKA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGMCJPDOKA__CTOR_OFFSET))(this);
	}

	static ::EFKCCJACMCK ADHNELEEOKB(::DCHIIEKEPDG* JFNPLDFBNCA)
	{
		return ((::EFKCCJACMCK(*)(::DCHIIEKEPDG*))((::PBYTE)hIl2Cpp + EDGMCJPDOKA_ADHNELEEOKB_OFFSET))(JFNPLDFBNCA);
	}
};
