#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFFGBCAGMO.h"

#define NBDCABCLGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x10D6CDA0)

inline static constexpr unsigned int NBDCABCLGKD_TypeDefinitionIndex = 83664;

class NBDCABCLGKD : public ::IHFFGBCAGMO
{
public:
	::System::Boolean GJOLLBLCKOM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDCABCLGKD__CTOR_OFFSET))(this);
	}
};
