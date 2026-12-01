#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFFGBCAGMO.h"

#define FBAGDIICEJI__CTOR_OFFSET UNITYSDK_OFFSET(0x13484D30)

inline static constexpr unsigned int FBAGDIICEJI_TypeDefinitionIndex = 58317;

class FBAGDIICEJI : public ::IHFFGBCAGMO
{
public:
	::System::Boolean GJOLLBLCKOM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBAGDIICEJI__CTOR_OFFSET))(this);
	}
};
