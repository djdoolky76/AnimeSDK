#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GJKJHDIBIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAA480)

inline static constexpr unsigned int GJKJHDIBIGI_TypeDefinitionIndex = 80242;

class GJKJHDIBIGI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKJHDIBIGI__CTOR_OFFSET))(this);
	}
};
