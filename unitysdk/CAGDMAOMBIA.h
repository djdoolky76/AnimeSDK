#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CAGDMAOMBIA__CTOR_OFFSET UNITYSDK_OFFSET(0x18362240)

inline static constexpr unsigned int CAGDMAOMBIA_TypeDefinitionIndex = 88401;

class CAGDMAOMBIA : public ::System::Object
{
public:
	::System::Boolean IHHPJBEJBEE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAGDMAOMBIA__CTOR_OFFSET))(this);
	}
};
