#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GJDFKNGAPPL__CTOR_OFFSET UNITYSDK_OFFSET(0x18BDA1F0)

inline static constexpr unsigned int GJDFKNGAPPL_TypeDefinitionIndex = 44252;

class GJDFKNGAPPL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJDFKNGAPPL__CTOR_OFFSET))(this);
	}
};
