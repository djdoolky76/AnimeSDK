#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneBehavior.h"

#define B9B66A384BB77598_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x8A2C620)
#define B9B66A384BB77598__CTOR_OFFSET UNITYSDK_OFFSET(0x8A2C950)

inline static constexpr unsigned int B9B66A384BB77598_TypeDefinitionIndex = 20233;

class B9B66A384BB77598 : public ::miHoYo::HYG::GameSceneBehavior
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9B66A384BB77598__CTOR_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9B66A384BB77598_F2C50CDCC4F7DA5B_OFFSET))(this);
	}
};
