#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEHHFAHEIMM.h"
#include "unitysdk/System/Object.h"

class HPPOBDOKEFN;

#define CKNAKKJHPEL_CIMBDEFFPHP_CAGLNHJKDLD_OFFSET UNITYSDK_OFFSET(0x1961C500)
#define CKNAKKJHPEL_CIMBDEFFPHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1961C4F0)

inline static constexpr unsigned int CKNAKKJHPEL_CIMBDEFFPHP_TypeDefinitionIndex = 70968;

class CKNAKKJHPEL_CIMBDEFFPHP : public ::System::Object
{
public:
	::DEHHFAHEIMM EDLHIBBHHIK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNAKKJHPEL_CIMBDEFFPHP__CTOR_OFFSET))(this);
	}

	::System::Boolean CAGLNHJKDLD(::HPPOBDOKEFN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPPOBDOKEFN*))((::PBYTE)hIl2Cpp + CKNAKKJHPEL_CIMBDEFFPHP_CAGLNHJKDLD_OFFSET))(this, CLNKAKKJGIA);
	}
};
