#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OKKBEAJICPA__CTOR_OFFSET UNITYSDK_OFFSET(0x159037C0)

inline static constexpr unsigned int OKKBEAJICPA_TypeDefinitionIndex = 73083;

class OKKBEAJICPA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKKBEAJICPA__CTOR_OFFSET))(this);
	}
};
