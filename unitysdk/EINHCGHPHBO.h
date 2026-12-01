#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EINHCGHPHBO__CTOR_OFFSET UNITYSDK_OFFSET(0x12F18FC0)

inline static constexpr unsigned int EINHCGHPHBO_TypeDefinitionIndex = 83225;

class EINHCGHPHBO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINHCGHPHBO__CTOR_OFFSET))(this);
	}
};
