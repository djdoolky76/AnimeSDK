#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IHFFGBCAGMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1560EE40)

inline static constexpr unsigned int IHFFGBCAGMO_TypeDefinitionIndex = 45039;

class IHFFGBCAGMO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFFGBCAGMO__CTOR_OFFSET))(this);
	}
};
