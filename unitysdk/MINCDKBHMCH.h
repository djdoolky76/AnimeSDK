#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFJCHLBGNOD.h"

#define MINCDKBHMCH__CTOR_OFFSET UNITYSDK_OFFSET(0x15EB9160)

inline static constexpr unsigned int MINCDKBHMCH_TypeDefinitionIndex = 55505;

class MINCDKBHMCH : public ::MFJCHLBGNOD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MINCDKBHMCH__CTOR_OFFSET))(this);
	}
};
