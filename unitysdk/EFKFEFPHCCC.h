#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EFKFEFPHCCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABE070)

inline static constexpr unsigned int EFKFEFPHCCC_TypeDefinitionIndex = 55853;

class EFKFEFPHCCC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFKFEFPHCCC__CTOR_OFFSET))(this);
	}
};
